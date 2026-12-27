<img width="2088" height="1314" alt="image" src="https://github.com/user-attachments/assets/83d934aa-e2d4-4b8e-a895-2beaa5045645" />

## 좌표 압축 (Coordinate Compression)

버블 소트 문제를 펜윅 트리로 풀다가 알게 된 개념이다.

입력값의 범위가 -10억 ~ 10억인데 이를 그대로 배열의 인덱스로 사용하기에는 메모리 문제가 발생한다.
어차피 숫자 간의 대소관계만 필요하므로 아래와 같이 변환해서 사용하면 된다.

```cpp
{10, 50, 900, 50} → {0, 1, 2, 1}
```

### 구현

```cpp
vector<ll> b = a;
sort(b.begin(), b.end());
b.erase(unique(b.begin(), b.end()), b.end());
```

원본 배열의 순서는 유지해야 하므로 복사 후 정렬 및 중복 제거를 진행한다.
`unique()`만으로는 벡터의 크기가 줄어들지 않으므로 `erase()`를 같이 사용한다.

```cpp
for(int i=0; i<a.size(); i++){
    auto it = lower_bound(b.begin(), b.end(), a[i]);
    a[i] = it - b.begin();
}
```

`lower_bound()`를 통해 해당 값의 위치를 찾는다.
반환값이 반복자이므로 `b.begin()`을 빼주면 해당 값의 인덱스를 구할 수 있다.

펜윅 트리에서는 인덱스를 1부터 사용하므로 추가로 +1을 해주면 된다.

시간복잡도 O(NlogN)
