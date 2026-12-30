# [Platinum IV] $k$ 혐오자 - 34261 

[문제 링크](https://acmicpc.net/problem/34261) 

### 성능 요약

메모리: 5536 KB, 시간: 14 ms, 언어: C++17, 점수: 100점

### 분류

자릿수 DP, 다이나믹 프로그래밍, 수학

### 제출 일자

2026년 12월 30일 15:39:40

### 문제 설명

<p>당신은 숫자 $k$를 싫어한다. 그래서 수를 쓸 때, 숫자 $k$는 쓰지 않으려 한다.</p>

<p>$f(x)$를, $x$의 10진법 표현에서 숫자 $k$를 모두 지운 수로 정의하자. 만일 $x$의 10진법 표현이 숫자 $k$로만 이루어져 있다면 $f(x)$를 $0$으로 정의한다.</p>

<p>예를 들어, $k = 3$일 때 $f(3135) = 15$, $f(2345) = 245$, $f(8185) = 8185$, $f(333333) = 0$이다.</p>

<p>숫자 $k$와 수 $N$이 주어질 때, $f(1) + f(2) + ... + f(N)$을 $1\,000\,000\,007$로 나눈 나머지를 구하여라.</p>

### 입력 

 <p>첫째 줄에 숫자 $k$가 주어진다.</p>

<p>둘째 줄에 수 $N$이 주어진다.</p>

### 출력 

 <p>첫째 줄에 $f(1) + f(2) + ... + f(N)$을 $1\,000\,000\,007$로 나눈 나머지를 출력하라.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>8</td><td class="subtask-body"><p>$1 \le N &lt; 1\,000\,000$.</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>17</td><td class="subtask-body"><p>$k = 1$, 어떤 $t$ ($0 \le t &lt; 100\,000$)에 대해 $N = 10^t$.</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>11</td><td class="subtask-body"><p>$k = 1$.</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>23</td><td class="subtask-body"><p>$N &lt; 10^{2\,000}$.</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>41</td><td class="subtask-body"><p>추가 제약 조건 없음.</p>
</td></tr></tbody></table></div>

