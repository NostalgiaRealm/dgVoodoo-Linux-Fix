/*
 * FUN_1001c740 at 1001c740
 * undefined FUN_1001c740(void)
 * Address ranges: 1001c740-1001c977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001c740(int param_1,undefined8 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 extraout_w10;
  code *extraout_w11;
  bool bVar10;
  char local_70 [8];
  undefined8 local_68;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar3 = *(int *)(param_1 + 0x7c) * 0x230;
  bVar10 = false;
  if (param_3 == *(int *)(&DAT_101589a4 + iVar3) && *(int *)(&DAT_101589a4 + iVar3) != 0) {
    FUN_10032fd8(local_70);
    iVar2 = *(int *)(&DAT_101589a8 + iVar3);
    *(int *)(&DAT_101589a8 + iVar3) = iVar2 + -1;
    bVar10 = iVar2 + -1 == 0;
    if (bVar10) {
      iVar2 = *(int *)(&DAT_101589a0 + iVar3);
      puVar8 = (undefined4 *)(iVar2 + 0x50);
      (*(code *)PTR_FUN_10154034)(param_3,*puVar8);
      *puVar8 = 0;
      (*(code *)PTR_FUN_10154014)(param_3);
      *(undefined1 *)(iVar2 + 0x65) = 1;
      *(undefined4 *)(&DAT_101589a4 + iVar3) = 0;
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
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  if (*param_4 == 1) {
    iVar3 = *(int *)(&DAT_101589a0 + iVar3);
    (*(code *)PTR_FUN_1015401c)();
    local_68 = 0;
    puVar8 = (undefined4 *)(iVar3 + 0x60);
    puVar9 = (undefined4 *)(iVar3 + 0x5c);
    local_60 = *(int *)(iVar3 + 0x1c) + -1;
    iStack_5c = *(int *)(iVar3 + 0x20) + -1;
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,0,0,*puVar9,*puVar8,&local_68);
    local_54 = 0;
    *(undefined1 *)(iVar3 + 0x65) = 0;
    uVar7 = (ulonglong)*(uint *)(iVar3 + 4);
    local_58 = *(undefined4 *)(iVar3 + 0x6c);
    local_4c = FUN_1011a280(*(uint *)(iVar3 + 4) + 4);
    local_48 = 0x200000002;
    uStack_40 = 0;
    uVar6 = 0;
    if (iVar3 != 0) {
      uVar6 = extraout_w10;
    }
    local_68 = CONCAT44(*(int *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x70));
    local_60 = *(undefined4 *)(iVar3 + 0x74);
    iStack_5c = *(int *)(iVar3 + 0x20);
    FUN_10036e18(*(undefined4 *)(iVar3 + 0x68),&local_58,uVar7 & 0xffffffff,uVar6);
  }
  return bVar10;
}

