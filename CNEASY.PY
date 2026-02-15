test_cases=int(input())
i=0
while i<test_cases:
    no_of_lm=int(input())
    j=0
    lm=[]
    while j<no_of_lm:
        lm.append(float(input().split()[1]))
        j+=1
    lm.sort()
    # lm1=lm
    # for deg in lm:
    #     if lm1.count(deg)>1:
    #         lm1.remove(deg)
    # lm=lm1
    # mx=0
    mx=360-lm[-1]+lm[0]
    for j in range(1,len(lm)):
        if(lm[j]-lm[j-1]>mx):
            mx=(lm[j]-lm[j-1])
    # if(360-lm[-1]+lm[0]>mx):
            # mx=(360-lm[-1]+lm[0])

    print(int((12*(360-mx))+0.99))
    i+=1 