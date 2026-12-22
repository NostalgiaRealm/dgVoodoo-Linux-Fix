/*
 * FUN_1801a9718 at 1801a9718
 * undefined FUN_1801a9718(void)
 * Address ranges: 1801a9718-1801a9a23;1801a9a44-1801a9a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801a9718(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  longlong param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong extraout_x8;
  ulonglong extraout_x8_00;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  int local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
  int local_70;
  undefined4 uStack_6c;
  int *local_68;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  
  local_68 = param_7;
  iVar5 = FUN_1801a9648(param_1,*(undefined8 *)(param_2 + 0x14));
  if (iVar5 == -0x7fffbffb) {
    return 1;
  }
  FUN_1801a8958(param_1,auStack_60,param_3,param_4);
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (iVar5 < 0) {
    iVar5 = FUN_1801aa400(param_1,param_3,param_4);
    if (iVar5 != 0) {
      return 1;
    }
    uVar8 = local_68[1];
    if ((uint)local_68[3] < uVar8) {
      FUN_1801aa6d8(param_1,param_3,param_4);
      return 1;
    }
    if (uVar8 == local_68[3]) {
      local_50 = local_68[2];
    }
    uVar3 = *local_68 * local_5c;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_5 + (ulonglong)uVar3 + (ulonglong)(uVar8 * param_6),uVar3,
                        (local_50 - *local_68) * local_5c);
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_1,param_3,param_4);
  uVar9 = FUN_1801a6a90(param_2,iVar5);
  if ((uVar9 & 1) == 0) {
    return 1;
  }
  FUN_18019f880(*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_2 + 0x14),iVar5);
  iVar1 = *local_68;
  uVar8 = local_68[1];
  iVar2 = local_68[2];
  uVar3 = local_68[3];
  if (iVar1 == 0) {
    uVar6 = 1;
  }
  else {
    iStack_7c = iStack_54 * uVar8;
    local_80 = local_58 * iVar1;
    uVar9 = (ulonglong)(uVar8 * param_6);
    iStack_74 = local_50;
    if (uVar3 == uVar8) {
      iStack_74 = iVar2;
    }
    iStack_74 = iStack_74 * local_58;
    local_78 = 0;
    uVar8 = uVar8 + 1;
    local_70 = iStack_54 * uVar8;
    uStack_6c = 1;
    uVar10 = (*(code *)puVar4)(param_5 + (ulonglong)(uint)(local_5c * iVar1));
    uVar6 = (*extraout_x11_00)(uVar10,extraout_x8 + (uVar9 & 0xffffffff),param_6,0,iVar5,&local_80);
    uVar6 = ~uVar6 >> 0x1f;
  }
  if (uVar8 < uVar3) {
    iStack_7c = iStack_54 * uVar8;
    iVar1 = uVar8 * param_6;
    local_80 = 0;
    iStack_74 = local_50 * local_58;
    local_78 = 0;
    uVar8 = uVar3 + 1;
    uVar7 = uVar3;
    if (iVar2 == local_50) {
      uVar7 = uVar3 + 1;
    }
    local_70 = uVar7 * iStack_54;
    uStack_6c = 1;
    uVar10 = (*(code *)puVar4)(iVar1);
    uVar7 = (*extraout_x11_01)(uVar10,param_5 + (extraout_x8_00 & 0xffffffff),param_6,0,iVar5,
                               &local_80);
    uVar6 = uVar6 & ~uVar7 >> 0x1f;
    uVar7 = uVar3;
    if (iVar2 != local_50) goto LAB_1801a9918;
  }
  uVar7 = uVar8;
  if (uVar3 != uVar8) {
    return uVar6;
  }
LAB_1801a9918:
  iStack_7c = iStack_54 * uVar7;
  uVar9 = (ulonglong)(uVar7 * param_6);
  local_80 = 0;
  iStack_74 = local_58 * iVar2;
  local_78 = 0;
  local_70 = iStack_54 + uVar3 * iStack_54;
  uStack_6c = 1;
  uVar10 = (*(code *)puVar4)(0x18021e000);
  uVar8 = (*extraout_x11_02)(uVar10,param_5 + (uVar9 & 0xffffffff),param_6,0,iVar5,&local_80);
  return uVar6 & ~uVar8 >> 0x1f;
}

