/*
 * FUN_10069760 at 10069760
 * undefined FUN_10069760(void)
 * Address ranges: 10069760-10069957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10069760(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,uint param_7,char param_8)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  uint local_68;
  undefined1 auStack_64 [4];
  int local_60 [8];
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_68 = param_7 & 0xff;
  cVar2 = '\0';
  local_7c = param_3;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(param_2,local_60,auStack_64);
  if (-1 < iVar3) {
    if (local_60[0] == 4 && param_8 == '\0') {
      local_78 = 0;
      local_80 = 0;
      (*pcVar1)();
      iVar3 = (*extraout_w11_00)(param_2,0,&local_78,&local_80);
      if (-1 < iVar3) {
        iVar3 = *(int *)(param_1 + 0x8e4);
        cVar2 = '\x01';
        local_6c = iVar3 + 0x1c;
        local_70 = param_2;
        (*(code *)PTR_FUN_100a603c)(local_6c);
        uVar4 = FUN_1005fe60(iVar3,&local_70);
        if ((int)uVar4 != 0) {
          cVar2 = FUN_1005e9b0(uVar4,uVar4 & 0xffffffff,0);
        }
        (*(code *)PTR_FUN_100a6090)(local_6c);
        if (cVar2 != '\0') {
          FUN_10083580(local_80 + param_4,param_6,param_5 - param_4);
        }
        local_78 = CONCAT44(param_5,param_4);
        (*pcVar1)();
        (*extraout_w11_01)(param_2,0,&local_78);
        if ((local_68 & 1) != 0) {
          (*pcVar1)();
          (*extraout_w11_02)(param_2,0,0);
        }
        FUN_100662d8(param_1,param_2,0,1,0);
        if (cVar2 != '\0') {
          return cVar2;
        }
      }
    }
    cVar2 = FUN_10069610(param_1,param_2,local_7c,param_4,param_5,param_6);
  }
  return cVar2;
}

