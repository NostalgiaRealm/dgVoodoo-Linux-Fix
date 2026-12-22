/*
 * FUN_10083c50 at 10083c50
 * undefined FUN_10083c50(void)
 * Address ranges: 10083c50-10083eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10083c50(int param_1,int param_2,undefined8 param_3,int param_4,int param_5,int param_6,
            undefined8 param_7,undefined8 param_8,undefined4 param_9)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  uint uVar12;
  int iVar13;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  
  iVar13 = param_1 + 0x1c;
  local_80 = param_2;
  (*(code *)PTR_FUN_100c90b0)(iVar13);
  uVar8 = 0;
  if (((*(char *)(param_1 + 0x34) != '\0') ||
      (uVar9 = FUN_10084700(param_1,&local_80), (uVar9 & 1) != 0)) &&
     (puVar5 = (undefined4 *)FUN_10084520(param_1,&local_80), puVar5 != (undefined4 *)0x0)) {
    *puVar5 = 0;
    local_80 = -1;
    iVar6 = FUN_10084780(puVar5 + 1,&local_80);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    puVar1 = puVar5 + 3;
    uVar12 = *puVar1;
    uVar10 = (ulonglong)uVar12;
    uVar9 = extraout_x15;
    if (uVar12 != 0) {
      local_7c = (uint)extraout_x15;
      local_70 = 0;
      uVar9 = uVar10;
      local_80 = param_4;
      local_78 = iVar6;
      local_74 = iVar13;
      local_50 = param_7;
      do {
        uVar4 = uVar12 - 1;
        if (uVar4 < (uint)uVar9) {
          iVar6 = puVar5[2] + uVar4 * 0x28;
          iVar13 = iVar6 + 0x10;
          piVar7 = (int *)(iVar6 + 0x18);
        }
        else {
          iVar13 = 8;
          piVar7 = (int *)&DAT_00000010;
        }
        if (*piVar7 != -1) {
          uVar10 = FUN_10083788(uVar10,iVar13);
          if ((int)uVar10 != local_78) {
            iStack_64 = local_80;
            local_60 = *piVar7;
            local_68 = (int)uVar10;
            uVar10 = FUN_100843b8(param_9,&local_68);
          }
          uVar11 = *puVar1;
          if (uVar12 < uVar11) {
            do {
              uVar2 = uVar12 + 1;
              puVar3 = (undefined8 *)(puVar5[2] + uVar12 * 0x28);
              puVar3[-4] = puVar3[1];
              puVar3[-5] = *puVar3;
              puVar3[-2] = puVar3[3];
              puVar3[-3] = puVar3[2];
              puVar3[-1] = puVar3[4];
              uVar11 = *puVar1;
              uVar12 = uVar2;
            } while (uVar2 < uVar11);
          }
          uVar9 = (ulonglong)(uVar11 - 1);
          *puVar1 = uVar11 - 1;
        }
        uVar12 = uVar4;
      } while (uVar4 != 0);
      uVar9 = (ulonglong)local_7c;
      param_7 = local_50;
      iVar13 = local_74;
      uVar8 = local_70;
      param_4 = local_80;
    }
    local_7c = 0xffffffff;
    piVar7 = (int *)FUN_10084780(uVar9 & 0xffffffff,&local_7c);
    if (piVar7 == (int *)0x0) {
      local_60 = -1;
      local_7c = 0xffffffff;
      local_68 = param_5;
      iStack_64 = param_6;
      iStack_5c = param_4;
      local_58 = param_7;
      FUN_10084810(extraout_x15_00 & 0xffffffff,&local_7c,&local_68);
    }
    else {
      uVar8 = FUN_10083788(piVar7,piVar7);
      *piVar7 = param_5;
      piVar7[1] = param_6;
      piVar7[2] = -1;
      piVar7[3] = param_4;
      *(undefined8 *)(piVar7 + 4) = param_7;
    }
  }
  (*(code *)PTR_FUN_100c9100)(iVar13);
  return uVar8;
}

