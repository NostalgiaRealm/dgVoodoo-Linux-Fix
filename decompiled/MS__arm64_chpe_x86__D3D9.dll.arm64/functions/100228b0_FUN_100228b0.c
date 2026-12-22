/*
 * FUN_100228b0 at 100228b0
 * undefined FUN_100228b0(void)
 * Address ranges: 100228b0-10022aef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100228b0(int param_1,undefined8 param_2,int *param_3,int *param_4)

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
  if (iVar2 == *(int *)(&DAT_10196564 + iVar4) && *(int *)(&DAT_10196564 + iVar4) != 0) {
    FUN_1003c648(local_70);
    iVar3 = *(int *)(&DAT_10196568 + iVar4);
    *(int *)(&DAT_10196568 + iVar4) = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      iVar3 = *(int *)(&DAT_10196560 + iVar4);
      puVar9 = (undefined4 *)(iVar3 + 0x50);
      (*(code *)PTR_FUN_10191034)(iVar2,*puVar9);
      *puVar9 = 0;
      (*(code *)PTR_FUN_10191014)(iVar2);
      *(undefined1 *)(iVar3 + 0x65) = 1;
      *(undefined4 *)(&DAT_10196564 + iVar4) = 0;
    }
    *param_4 = 1;
    if (local_70[0] == '\0') {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
    else {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    piVar1 = (int *)(DAT_1019ac54 + 0x20);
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
    iVar2 = *(int *)(&DAT_10196560 + iVar4);
    (*(code *)PTR_FUN_1019101c)();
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
    local_4c = FUN_10152240(*(uint *)(iVar2 + 4) + 4);
    local_48 = 0x200000002;
    uStack_40 = 0;
    uVar7 = 0;
    if (iVar2 != 0) {
      uVar7 = extraout_w10;
    }
    local_68 = CONCAT44(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x70));
    local_60 = *(undefined4 *)(iVar2 + 0x74);
    iStack_5c = *(int *)(iVar2 + 0x20);
    FUN_10040488(*(undefined4 *)(iVar2 + 0x68),&local_58,uVar8 & 0xffffffff,uVar7);
  }
  return uVar11;
}

