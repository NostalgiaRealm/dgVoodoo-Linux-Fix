/*
 * FUN_10063aa8 at 10063aa8
 * undefined FUN_10063aa8(void)
 * Address ranges: 10063aa8-10063cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10063aa8(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_78 = *(undefined4 *)(param_1 + 0x1c);
  uStack_74 = *(undefined4 *)(param_1 + 0x24);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_70 = *(undefined4 *)(param_1 + 0x20);
  uStack_6c = 0;
  uVar9 = FUN_10063608(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&local_78,
                       &DAT_100a0308,(int)&uStack_58 + 4);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((uVar9 & 1) == 0) {
LAB_10063cd4:
    uVar10 = 0;
  }
  else {
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    puVar6 = (undefined8 *)(*extraout_w11)(uVar5,auStack_80);
    local_60 = *puVar6;
    uVar5 = (*pcVar4)();
    puVar7 = (undefined4 *)(*extraout_w11_00)(uVar5,auStack_80);
    puVar1 = (uint *)(param_1 + 0x10);
    piVar2 = (int *)(param_1 + 0xc);
    puVar3 = (uint *)(param_1 + 0x14);
    uStack_58 = CONCAT44(uStack_58._4_4_,*puVar7);
    if (*puVar1 == 0) {
      if (*puVar3 == 0) {
        iVar8 = FUN_10082e20(0x200);
        if (iVar8 == 0) goto LAB_10063cac;
        FUN_10083580(iVar8,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
        FUN_10082e40(*piVar2);
        *piVar2 = iVar8;
        *puVar3 = 0x10;
      }
      uVar13 = *puVar1;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x18);
      uVar13 = *puVar3;
      if (*puVar1 == uVar13) {
        uVar11 = uVar13 << 1;
        if (uVar13 == 0) {
          uVar11 = 0x10;
        }
        iVar12 = uVar11 * 0x20;
        if (uVar11 >> 0x1b != 0) {
          iVar12 = -1;
        }
        iVar12 = FUN_10082e20(iVar12);
        if (iVar12 == 0) {
LAB_10063cac:
          uVar5 = (*pcVar4)();
          (*extraout_w11_01)(uVar5);
          goto LAB_10063cd4;
        }
        FUN_10083580(iVar12,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
        FUN_10082e40(*piVar2);
        *piVar2 = iVar12;
        *puVar3 = uVar11;
      }
      uVar13 = iVar8 + 1;
      for (uVar11 = *puVar1; uVar13 < uVar11; uVar11 = uVar11 - 1) {
        puVar6 = (undefined8 *)(*piVar2 + uVar11 * 0x20);
        puVar6[1] = puVar6[-3];
        *puVar6 = puVar6[-4];
        puVar6[3] = puVar6[-1];
        puVar6[2] = puVar6[-2];
      }
    }
    uVar10 = 1;
    puVar6 = (undefined8 *)(*piVar2 + uVar13 * 0x20);
    puVar6[1] = uStack_58;
    *puVar6 = local_60;
    puVar6[3] = uStack_48;
    puVar6[2] = local_50;
    *puVar1 = *puVar1 + 1;
  }
  return uVar10;
}

