/*
 * FUN_1001ca10 at 1001ca10
 * undefined FUN_1001ca10(void)
 * Address ranges: 1001ca10-1001cb7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ca10(int param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  uVar5 = *(undefined8 *)param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x32dc);
  *(undefined8 *)(param_1 + 0x2a08) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(&DAT_00002a00 + param_1) = uVar5;
  *(undefined1 *)(param_1 + 0x32d1) = 1;
  iVar3 = FUN_1001fa90(uVar1,*(undefined4 *)(param_1 + 0x29e0));
  if (iVar3 == -1) {
    bVar4 = true;
    iVar3 = 0;
  }
  else {
    auVar6 = (*pcVar2)();
    iVar3 = (*extraout_w11_00)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff);
    if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == *(int *)(iVar3 + 0x20))) &&
       (param_2[3] == *(int *)(iVar3 + 0x24))) {
      bVar4 = true;
      iVar3 = 0;
    }
    else {
      bVar4 = false;
      iVar3 = 1;
    }
  }
  if (bVar4 != (*(int *)(&DAT_00002b7c + param_1) == 0)) {
    *(int *)(&DAT_00002b7c + param_1) = iVar3;
    *(undefined1 *)(param_1 + 0x2c62) = 1;
  }
  return;
}

