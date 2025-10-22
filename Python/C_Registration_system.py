q={}
for _ in range(int(input())):t=input();print(t+str(q[t])if q.setdefault(t,0)else 'OK');q[t]+=1
