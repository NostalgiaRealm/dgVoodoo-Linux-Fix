/*
 * FUN_1800177c4 at 1800177c4
 * undefined __fastcall FUN_1800177c4(longlong param_1)
 * Address ranges: 1800177c4-180017a24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800177c4(longlong param_1)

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
      FUN_180015a9c(param_1,local_428);
      FUN_18001625c(param_1,3,8,1,1,0);
      FUN_18001615c(param_1,3,8,1,1,0,'\0');
      FUN_180015fa0(param_1,1,5,4,0);
      FUN_180015f08(param_1,0);
      FUN_18001605c(param_1,7);
      FUN_18001645c(param_1,0);
      FUN_180016330(param_1,1,0);
      if (*(char *)(param_1 + 100) != '\0') {
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        UNLOCK();
        if (*(char *)((longlong)*(longlong **)(param_1 + 0x18) + 0x113) != '\x02') {
          (**(code **)(**(longlong **)(param_1 + 0x18) + 400))();
          *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x113) = 2;
        }
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
        UNLOCK();
      }
      FUN_180016104(param_1,0);
      FUN_1800160b4(param_1,1);
      if (*(char *)(param_1 + 100) != '\0') {
        LOCK();
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        UNLOCK();
        if (*(char *)((longlong)*(longlong **)(param_1 + 0x18) + 0x13d) != '\0') {
          (**(code **)(**(longlong **)(param_1 + 0x18) + 0xe0))();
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
            (**(code **)(**(longlong **)(param_1 + 0x18) + 0xd0))();
            *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x13e) = 0x40;
          }
          LOCK();
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
          UNLOCK();
        }
      }
      FUN_1800163a4(param_1,0,0,*(int *)(*(longlong *)(param_1 + 0x18) + 0xa8),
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
      FUN_180015dcc(param_1,(uint)*(byte *)(lVar1 + 0xf0),uVar2,uVar5,local_res20[0],local_res8[0],
                    local_res10[0],local_res18[0],lVar3,1,1);
      FUN_180015af8(param_1,local_428,'\0');
    }
  }
  return;
}

