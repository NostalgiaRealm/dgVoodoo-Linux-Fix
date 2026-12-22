/*
 * FUN_10037c60 at 10037c60
 * undefined FUN_10037c60(void)
 * Address ranges: 10037c60-10037f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10037c60(int param_1,ulonglong param_2)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *local_60;
  code *local_5c;
  code *local_58;
  undefined8 local_50;
  undefined4 local_48;
  int iStack_44;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar9 = (uint *)(param_1 + 0x34);
  if ((*puVar9 & 1) == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 0) {
    FUN_10037a60(param_1);
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_02)(param_1);
    if (*(char *)(param_1 + 0x1f) == '\0') {
      if ((param_2 & 1) == 0) {
        local_50 = 0;
        local_48 = FUN_10037200(*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x1c),
                                *(undefined4 *)(param_1 + 0x18));
        iStack_44 = *(ushort *)(param_1 + 0xe) - 1;
        (*pcVar3)();
        (*extraout_w11_03)(param_1,&local_50);
      }
      else {
        local_60 = (uint *)0x0;
        local_5c = (code *)0x0;
        uVar2 = *(undefined4 *)(param_1 + 0x20);
        (*pcVar3)();
        cVar5 = (*extraout_w11_04)(param_1,&local_5c,&local_60);
        if (cVar5 != '\0') {
          (*pcVar3)();
          (*extraout_w11_05)(param_1,uVar2,local_5c);
          goto LAB_10037f34;
        }
      }
    }
    else {
LAB_10037f34:
      (*pcVar3)();
      (*extraout_w11_06)(param_1);
    }
    iVar7 = 0;
    iVar6 = 0;
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    uVar10 = 0x80;
    iVar6 = 0;
    iVar7 = 0;
    uVar8 = 0;
    if (*(uint *)(param_1 + 0x2c) == 0) goto LAB_10037f60;
    local_5c = pcVar3;
    local_58 = pcVar3;
    local_60 = puVar9;
    do {
      if ((*(byte *)(*piVar1 + uVar8) & uVar10) == 0) {
        if (iVar6 != iVar7) {
          FUN_10038130(param_1,&local_50,iVar6,iVar7);
          (*local_5c)();
          (*extraout_w11_00)(param_1,&local_50);
          FUN_10037970(param_1,iVar6,iVar7);
          iVar6 = iVar7;
        }
        iVar6 = iVar6 + 1;
      }
      pcVar3 = local_58;
      puVar9 = local_60;
      iVar7 = iVar7 + 1;
      *(byte *)(*piVar1 + uVar8) = *(byte *)(*piVar1 + uVar8) & ~(byte)uVar10;
      bVar4 = uVar10 < 2;
      if (bVar4) {
        uVar8 = uVar8 + 1;
      }
      uVar10 = uVar10 >> 1;
      if (bVar4) {
        uVar10 = 0x80;
      }
    } while (uVar8 < *(uint *)(param_1 + 0x2c));
    if (iVar6 == iVar7) goto LAB_10037f60;
    FUN_10038130(param_1,&local_50,iVar6,iVar7);
    (*pcVar3)();
    (*extraout_w11_01)(param_1,&local_50);
  }
  FUN_10037970(param_1,iVar6,iVar7);
LAB_10037f60:
  *puVar9 = *puVar9 & 0xfffffffe;
  return 1;
}

