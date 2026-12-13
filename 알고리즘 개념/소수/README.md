에라토스테네스의 체라는 개념이 있다

<img width="595" height="328" alt="image" src="https://github.com/user-attachments/assets/592ae6e5-e3ca-4aec-957a-5cfc77510673" />

정해진 범위 안의 소수를 빠르게 걸러내는 알고리즘이다

---

작동 방식은

1은 제외하고

2부터 n까지 올라가면서

예를 들어 2는 2의 배수를 n까지 올라가면서 모두 지운다 (che[2] = 1 , che[4] = 1, ...)

결과적으로 배열의 값이 0 인 인덱스들은 소수가 남는다

