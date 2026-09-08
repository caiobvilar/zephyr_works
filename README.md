# zephyr_works
My repository to mess around with Zephyr and different boards/vendors


## Initialize the workspace using your manifest

`west init -l . --mf west.yml`

## Fetch the actual Zephyr source code (1.5 GB) into your repo folder

`west update`

## Export CMake

`west zephyr-export`

## Install Python dependencies

`pip3 install --user -r zephyr/scripts/requirements.txt`