/*
 * FUN_100c0750 at 100c0750
 * undefined FUN_100c0750(void)
 * Address ranges: 100c0750-100c0beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100c0750(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  int iVar12;
  int extraout_w15;
  int extraout_w15_00;
  char cVar13;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_80;
  undefined8 uStack_78;
  int local_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    return '\x01';
  }
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (*(uint *)(*(int *)(param_1 + 0xa8) + 0x1cf14) <=
        *(uint *)(&DAT_10187d30 + *(int *)(param_1 + 0x1c) * 4)) goto LAB_100c08f0;
LAB_100c07ac:
    bVar9 = true;
    cVar13 = '\0';
  }
  else {
    if (10 < *(int *)(param_1 + 0x1c) - 0x15U) goto LAB_100c07ac;
LAB_100c08f0:
    if ((((*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000)
         || (*(float *)(param_1 + 0x148) != 1.0)) || (*(float *)(param_1 + 0x14c) != 1.0)) ||
       (*(int *)(param_1 + 0xe4) != 1)) goto LAB_100c07ac;
    bVar9 = false;
    cVar13 = '\x01';
  }
  *(bool *)(param_1 + 0x152) = bVar9;
  if (bVar9) {
    piVar1 = (int *)(param_1 + 0x28);
    puVar2 = (uint *)(param_1 + 0x24);
    iVar12 = 0x20;
    if (*piVar1 != 0) {
      iVar12 = 0x28;
    }
    piVar3 = (int *)(param_1 + 0xe4);
    FUN_100b8db0(param_1 + 0xac,*(undefined4 *)(iVar12 + param_1),*puVar2);
    iVar12 = 0x20;
    if (*piVar1 != 0) {
      iVar12 = 0x28;
    }
    FUN_100b8db0(param_1 + 0x128,*(undefined4 *)(iVar12 + param_1),*puVar2);
    uStack_54 = 0;
    uStack_50 = 0;
    local_60 = *(int *)(param_1 + 0x40);
    local_4c = 0;
    uStack_48 = 0;
    iStack_5c = *(int *)(param_1 + 0x10);
    local_44 = 0;
    iStack_58 = local_60 + iStack_5c * 0x1510 + 0x510;
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      uVar10 = FUN_100bd338();
      FUN_100e3818(uVar10);
      uStack_98 = uStack_78;
      local_a0 = local_80;
      uVar11 = local_a0;
      local_a0._4_4_ = (undefined4)(local_80 >> 0x20);
      uVar10 = local_a0._4_4_;
      if (*(int *)(extraout_w15 + 0x520) == 0xa000) {
        if (*piVar3 != 1) {
          local_a0._4_4_ = 0;
        }
        uVar10 = 0;
        if (*puVar2 == 1) {
          uVar10 = local_a0._4_4_;
        }
      }
      local_a0 = uVar11;
      uVar11 = FUN_100b8760(&local_60,*(undefined4 *)(param_1 + 0xdc),
                            *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0x20),*puVar2,
                            *piVar3,local_80 & 0xffffffff,uVar10,0);
      if ((uVar11 & 1) == 0) goto LAB_100c0bb8;
      puVar4 = (undefined8 *)(param_1 + 0x48);
      FUN_100bd3a0(param_1,puVar4,&local_60);
      FUN_100b8db0(puVar4,1,1);
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(uStack_54,iStack_58);
      *puVar4 = CONCAT44(iStack_5c,local_60);
      *(ulonglong *)(param_1 + 0x60) = CONCAT44(local_44,uStack_48);
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_4c,uStack_50);
    }
    else {
      FUN_100e3dd0(param_1,&local_a0);
      piVar5 = (int *)(param_1 + 0x1c);
      if (*(char *)(param_1 + 0x150) == '\0') {
      }
      else {
        piVar6 = (int *)(param_1 + 4);
        iVar12 = 0x3c;
        if (*piVar5 == 0x15) {
          iVar12 = 0x4c;
        }
        local_a0._0_4_ = *(undefined4 *)(*piVar6 + iVar12);
        iVar12 = 0x40;
        if (*piVar5 == 0x15) {
          iVar12 = 0x50;
        }
        local_a0._4_4_ = *(undefined4 *)(*piVar6 + iVar12);
        iVar12 = 0x44;
        if (*piVar5 == 0x15) {
          iVar12 = 0x54;
        }
        uStack_98._4_4_ = *(undefined4 *)(*piVar6 + iVar12);
      }
      iVar12 = 0x20;
      if (*piVar1 != 0) {
        iVar12 = 0x28;
      }
      uVar7 = *(uint *)(iVar12 + param_1);
      if ((1 < uVar7) || (uVar8 = *puVar2, 1 < uVar8)) {
        uVar8 = *puVar2;
        *piVar3 = 1;
      }
      if ((*(int *)(extraout_w15_00 + 0x520) == 0xa000) && (uVar8 = 1, *puVar2 != 1)) {
        local_a0._4_4_ = 0;
        uVar8 = *puVar2;
      }
      uVar11 = FUN_100b8760(&local_60,*(undefined4 *)(param_1 + 0xdc),
                            *(undefined4 *)(param_1 + 0xe0),uVar7,uVar8,*piVar3,(undefined4)local_a0
                            ,local_a0._4_4_,uStack_98._4_4_);
      if ((uVar11 & 1) == 0) goto LAB_100c0bb8;
      puVar4 = (undefined8 *)(param_1 + 0x48);
      FUN_100bd3a0(param_1,puVar4,&local_60);
      if (*piVar5 == 0) {
        *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0xe8) = *puVar4;
        *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x58);
        if (*(int *)(param_1 + 0x74) != 0) {
          FUN_100bd768(param_1);
        }
      }
      else {
        FUN_100b8db0(puVar4,*(undefined4 *)(param_1 + 0x2c),*puVar2);
      }
      *(uint *)(param_1 + 0x2c) = uVar7;
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(uStack_54,iStack_58);
      *puVar4 = CONCAT44(iStack_5c,local_60);
      *(ulonglong *)(param_1 + 0x60) = CONCAT44(local_44,uStack_48);
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_4c,uStack_50);
    }
    cVar13 = '\x01';
  }
LAB_100c0bb8:
  *(char *)(param_1 + 0x151) = cVar13;
  return cVar13;
}

