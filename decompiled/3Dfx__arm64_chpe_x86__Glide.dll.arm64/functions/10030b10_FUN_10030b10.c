/*
 * FUN_10030b10 at 10030b10
 * undefined FUN_10030b10(void)
 * Address ranges: 10030b10-10030d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10030b10(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(param_1,param_2);
  if (*(int *)(iVar2 + 0x6c) != 0) {
    puVar4 = (undefined1 *)(iVar2 + 0x7c);
    (*pcVar1)();
    (*extraout_w11_00)(param_1,param_2,*puVar4);
    *(int *)(iVar2 + 0x6c) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0;
  }
  if ((*(byte *)(iVar2 + 0x82) >> 1 & 1) == 0) {
    iVar3 = iVar2 + 0x34;
    local_50 = param_4;
    uStack_4c = param_5;
    local_48 = param_6;
    uStack_44 = param_7;
    (*(code *)PTR_FUN_100a7208)(iVar3,iVar3,&local_50);
    iVar3 = (*(code *)PTR_FUN_100a715c)(iVar3,&local_50);
    if (iVar3 == 0) {
      param_3 = 1;
    }
  }
  if ((*(char *)(iVar2 + 0x80) == '\0') || (*(char *)(iVar2 + 0x7e) == '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (((((*(int *)(&DAT_100a0eb0 + *(int *)(iVar2 + 0x5c) * 4) != *(int *)(iVar2 + 8)) &&
        (*(int *)(&DAT_100a0eb0 + *(int *)(iVar2 + 0x5c) * 4) != *(int *)(iVar2 + 0xc))) ||
       ((*(char *)(iVar2 + 0x7d) != '\0' &&
        ((((iVar3 = *(int *)(param_1 + 4), *(int *)(iVar3 + 0x2a80) != 0 ||
           (*(int *)(iVar3 + 0x2c5c) != 0)) || (*(int *)(iVar3 + 0x2c1c) != 0)) ||
         (*(int *)(iVar3 + 0x2c48) != 7)))))) ||
      (((*(byte *)(iVar2 + 0x82) & 2) != 0 || bVar5 || (param_2 == 0)))) ||
     ((*(char *)(param_1 + 0x124) != '\0' ||
      ((*(char *)(param_1 + 0x125) != '\0' || (**(char **)(*(int *)(param_1 + 4) + 0x3170) != '\0'))
      )))) {
    uVar6 = 0;
    FUN_10030760(param_1,param_2,param_3,param_8);
  }
  else {
    uVar6 = 1;
    *(byte *)(iVar2 + 0x4a) = *(byte *)(iVar2 + 0x4a) | 1;
  }
  return uVar6;
}

