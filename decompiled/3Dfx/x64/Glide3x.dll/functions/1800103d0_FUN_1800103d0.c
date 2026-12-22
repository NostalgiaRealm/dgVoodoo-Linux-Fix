/*
 * FUN_1800103d0 at 1800103d0
 * undefined __fastcall FUN_1800103d0(longlong param_1)
 * Address ranges: 1800103d0-18001062b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800103d0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int local_res8 [2];
  uint local_res10 [2];
  int local_res18 [2];
  undefined4 local_res20 [2];
  undefined8 local_428 [128];
  
  if (*(longlong *)(param_1 + 0x70) != 0) {
    local_res8[0] = 0;
    local_res10[0] = 0;
    local_res18[0] = 0;
    lVar3 = (**(code **)(param_1 + 0x88))(local_res8,local_res10,local_res18,local_res20);
    if (lVar3 != 0) {
      FUN_180007858(param_1,local_428);
      FUN_1800081d8(param_1,3,8,1,1,0);
      FUN_1800080d8(param_1,3,8,1,1,0);
      FUN_180007f1c(param_1,1,5,4,0);
      FUN_180007e84(param_1,0);
      FUN_180007fd8(param_1,7);
      FUN_1800083e4(param_1,0);
      FUN_1800082b8(param_1,1,0);
      if (*(char *)(param_1 + 100) != '\0') {
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        UNLOCK();
        if (*(char *)((longlong)*(longlong **)(param_1 + 0x18) + 0x113) != '\x02') {
          (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1b0))();
          *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x113) = 2;
        }
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
        UNLOCK();
      }
      FUN_180008080(param_1,0);
      FUN_180008030(param_1,1);
      if (*(char *)(param_1 + 100) != '\0') {
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        UNLOCK();
        if (*(char *)((longlong)*(longlong **)(param_1 + 0x18) + 0x13d) != '\0') {
          (**(code **)(**(longlong **)(param_1 + 0x18) + 0x100))();
          *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x13d) = 0;
        }
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
        UNLOCK();
        if (*(char *)(param_1 + 100) != '\0') {
          LOCK();
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          UNLOCK();
          if (*(char *)((longlong)*(longlong **)(param_1 + 0x18) + 0x13e) != '@') {
            (**(code **)(**(longlong **)(param_1 + 0x18) + 0xf0))();
            *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x13e) = 0x40;
          }
          LOCK();
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
          UNLOCK();
        }
      }
      FUN_18000832c(param_1,0,0,*(int *)(*(longlong *)(param_1 + 0x18) + 0xa8),
                    *(int *)(*(longlong *)(param_1 + 0x18) + 0xac));
      lVar1 = *(longlong *)(param_1 + 0x18);
      uVar4 = *(int *)(lVar1 + 0xa8) - local_res8[0];
      uVar2 = *(int *)(lVar1 + 0xac) - local_res10[0];
      uVar5 = 0;
      if (0 < (int)uVar2) {
        uVar5 = uVar2;
      }
      uVar2 = 0;
      if (0 < (int)uVar4) {
        uVar2 = uVar4;
      }
      FUN_180007d30(param_1,(uint)*(byte *)(lVar1 + 0xf0),uVar2,uVar5,local_res20[0],local_res8[0],
                    local_res10[0],local_res18[0],lVar3,1,1);
      FUN_180007920(param_1,local_428,'\0');
    }
  }
  return;
}

