/*
 * FUN_180007d30 at 180007d30
 * bool __fastcall FUN_180007d30(longlong param_1, int param_2, uint param_3, uint param_4, undefined4 param_5, int param_6, uint param_7, int param_8, undefined8 param_9, undefined1 param_10, undefined1 param_11)
 * Address ranges: 180007d30-180007e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180007d30(longlong param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                  int param_6,uint param_7,int param_8,undefined8 param_9,undefined1 param_10,
                  undefined1 param_11)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint local_res8 [8];
  uint local_38 [6];
  
  cVar4 = '\0';
  if (*(char *)(param_1 + 100) == '\0') goto LAB_180007e73;
  LOCK();
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  UNLOCK();
  plVar1 = *(longlong **)(param_1 + 0x18);
  local_res8[0] = 0;
  local_38[0] = 0;
  cVar4 = '\0';
  FUN_18000a97c((longlong)plVar1,param_2,local_res8,local_38);
  if (((param_3 < local_res8[0]) && (param_4 < local_38[0])) &&
     (uVar5 = param_6 + param_3, param_3 < uVar5)) {
    uVar2 = local_res8[0];
    if (uVar5 <= local_res8[0]) {
      uVar2 = uVar5;
    }
    if (param_8 < 0) {
      uVar5 = param_4;
      if (param_7 <= param_4) {
        uVar5 = param_7;
      }
    }
    else {
      uVar5 = param_7 + param_4;
      if (uVar5 <= param_4) goto LAB_180007e6f;
      uVar3 = local_38[0];
      if (uVar5 <= local_38[0]) {
        uVar3 = uVar5;
      }
      uVar5 = uVar3 - param_4;
    }
    cVar4 = (**(code **)(*plVar1 + 0x118))
                      (plVar1,param_2,param_3,param_4,param_5,uVar2 - param_3,uVar5,param_8,param_9,
                       param_10,param_11);
  }
LAB_180007e6f:
  LOCK();
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  UNLOCK();
LAB_180007e73:
  return cVar4 != '\0';
}

