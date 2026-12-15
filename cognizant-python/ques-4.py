def PlayList(airTime, songs, n):
    if songs is None or n<3:
        return -1
    count=0
    songs_set=set(songs)
    for i in range(n):
        for j in range(i+1,n):
            need=airTime-(songs[i]+songs[j])
            if(need>airTime):
                break
            if(need in songs_set):
                count+=1
    return count//3
airTime = 40
songs = [7, 14, 21, 19, 17, 2, 29, 5]
n = len(songs)

print(PlayList(airTime, songs, n))