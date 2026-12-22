/*
 * FUN_1001cec0 at 1001cec0
 * undefined FUN_1001cec0(void)
 * Address ranges: 1001cec0-1001d0ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001cec0(int param_1,undefined8 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 extraout_w10;
  code *extraout_w11;
  undefined8 uVar11;
  char local_70 [8];
  undefined8 local_68;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar4 = *(int *)(param_1 + 0x7c) * 0x230;
  iVar2 = *param_3;
  if (iVar2 == *(int *)(&DAT_101589a4 + iVar4) && *(int *)(&DAT_101589a4 + iVar4) != 0) {
    FUN_10032fd8(local_70);
    iVar3 = *(int *)(&DAT_101589a8 + iVar4);
    *(int *)(&DAT_101589a8 + iVar4) = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      iVar3 = *(int *)(&DAT_101589a0 + iVar4);
      puVar9 = (undefined4 *)(iVar3 + 0x50);
      (*(code *)PTR_FUN_10154034)(iVar2,*puVar9);
      *puVar9 = 0;
      (*(code *)PTR_FUN_10154014)(iVar2);
      *(undefined1 *)(iVar3 + 0x65) = 1;
      *(undefined4 *)(&DAT_101589a4 + iVar4) = 0;
    }
    *param_4 = 1;
    if (local_70[0] == '\0') {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
    else {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    piVar1 = (int *)(DAT_1015d114 + 0x20);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
  }
  if (*param_4 == 1) {
    iVar2 = *(int *)(&DAT_101589a0 + iVar4);
    (*(code *)PTR_FUN_1015401c)();
    local_68 = 0;
    puVar9 = (undefined4 *)(iVar2 + 0x60);
    puVar10 = (undefined4 *)(iVar2 + 0x5c);
    local_60 = *(int *)(iVar2 + 0x1c) + -1;
    iStack_5c = *(int *)(iVar2 + 0x20) + -1;
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar7,0,0,*puVar10,*puVar9,&local_68);
    local_54 = 0;
    *(undefined1 *)(iVar2 + 0x65) = 0;
    uVar8 = (ulonglong)*(uint *)(iVar2 + 4);
    local_58 = *(undefined4 *)(iVar2 + 0x6c);
    local_4c = FUN_1011a280(*(uint *)(iVar2 + 4) + 4);
    local_48 = 0x200000002;
    uStack_40 = 0;
    uVar7 = 0;
    if (iVar2 != 0) {
      uVar7 = extraout_w10;
    }
    local_68 = CONCAT44(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x70));
    local_60 = *(undefined4 *)(iVar2 + 0x74);
    iStack_5c = *(int *)(iVar2 + 0x20);
    FUN_10036e18(*(undefined4 *)(iVar2 + 0x68),&local_58,uVar8 & 0xffffffff,uVar7);
  }
  return uVar11;
}

