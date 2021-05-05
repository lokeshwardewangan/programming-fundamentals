
import time 

utc_time = time.localtime()
print(utc_time)

# formatted time
current_time = time.strftime("%Y/%m/%d")
print(current_time)

from datetime import datetime 
now = datetime.now()
print(now)



 