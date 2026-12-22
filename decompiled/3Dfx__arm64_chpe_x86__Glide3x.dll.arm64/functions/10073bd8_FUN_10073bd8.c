/*
 * FUN_10073bd8 at 10073bd8
 * undefined FUN_10073bd8(void)
 * Address ranges: 10073bd8-10074047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10073bd8(undefined4 param_1,uint *param_2,int param_3,int *param_4,uint param_5,
                   uint param_6,uint param_7,uint param_8,int param_9,undefined4 param_10,
                   int param_11)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint local_60;
  uint local_5c;
  uint *local_58;
  undefined4 local_54;
  ulonglong local_50;
  
  param_2[2] = param_5;
  param_2[3] = param_6;
  puVar1 = (uint *)(param_3 + 0x1c);
  puVar2 = (uint *)(param_3 + 0x18);
  puVar3 = param_2 + 4;
  local_54 = param_1;
  (*(code *)PTR_FUN_100aa1e8)(puVar3,0,0,*puVar2 * param_5,*puVar1 * param_6);
  puVar4 = (uint *)(param_3 + 0x24);
  if (*puVar4 == 7) {
    iVar10 = 0;
    iVar9 = 0;
    iVar5 = *puVar1 * 200;
    iVar8 = *puVar2 * 0x140;
LAB_10073ce0:
    (*(code *)PTR_FUN_100aa1e8)(puVar3,iVar9,iVar10,iVar8,iVar5);
  }
  else {
    iVar8 = (*(code *)PTR_FUN_100aa19c)(param_4 + 3);
    if (iVar8 == 0) {
      iVar5 = param_4[6] * *puVar1;
      iVar8 = param_4[5] * *puVar2;
      iVar10 = param_4[4] * *puVar1;
      iVar9 = param_4[3] * *puVar2;
      goto LAB_10073ce0;
    }
  }
  *(bool *)((int)param_2 + 0x31) = param_9 != param_11;
  uVar13 = param_2[6] - *puVar3;
  uVar12 = param_2[7] - param_2[5];
  if ((((*puVar3 == 0 && param_2[5] == 0) && param_2[6] == param_7) && param_2[7] == param_8) &&
     (((*(char *)(param_3 + 0xd5d) == '\0' || (*(int *)(param_3 + 0x28) != 2)) ||
      (uVar13 == (uVar12 * 4) / 3)))) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\x01';
  }
  puVar3 = param_2 + 8;
  *(char *)(param_2 + 0xc) = cVar7;
  (*(code *)PTR_FUN_100aa1e8)(puVar3,0,0,param_7,param_8);
  if ((char)param_2[0xc] == '\0') goto LAB_10073f1c;
  local_50 = (ulonglong)uVar13;
  local_5c = *puVar1;
  uVar11 = *puVar4;
  local_60 = *puVar2;
  local_58 = puVar3;
  (*(code *)PTR_FUN_100aa1e8)(&local_70,0,0,param_7,param_8);
  if ((uVar11 < 9) && ((0x10cU >> (ulonglong)(uVar11 & 0x1f) & 1) != 0)) {
LAB_10073eb0:
    if ((uint)local_50 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x10073ec0);
      (*(code *)uVar6)();
    }
    uVar11 = 0;
    if ((uint)local_50 != 0) {
      uVar11 = (uVar12 * param_7) / (uint)local_50;
    }
    if (param_8 < uVar11) {
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        uVar6 = SoftwareBreakpoint(0xf004,0x10073ef4);
        (*(code *)uVar6)();
      }
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = ((uint)local_50 * param_8) / uVar12;
      }
      local_70 = (int)(param_7 - uVar11) / 2;
      iStack_68 = local_70 + uVar11;
    }
    else {
      iStack_6c = (int)(param_8 - uVar11) / 2;
      iStack_64 = iStack_6c + uVar11;
    }
  }
  else {
    if (uVar11 - 5 < 3) {
      if (local_60 == 0) {
                    /* WARNING: Does not return */
        uVar6 = SoftwareBreakpoint(0xf004,0x10073e78);
        (*(code *)uVar6)();
      }
      uVar11 = 0;
      if (local_60 != 0) {
        uVar11 = uVar13 / local_60;
      }
      if (uVar11 < 0x501) {
        if (local_5c == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x10073e90);
          (*(code *)uVar6)();
        }
        uVar11 = 0;
        if (local_5c != 0) {
          uVar11 = uVar12 / local_5c;
        }
        if (uVar11 < 0x401) {
          local_50 = (ulonglong)(uVar12 * 4) / 3;
        }
      }
      goto LAB_10073eb0;
    }
    if (uVar11 == 1 || uVar11 == 4) {
      local_70 = (int)(param_7 - uVar13) / 2;
      iStack_68 = local_70 + uVar13;
      iStack_6c = (int)(param_8 - uVar12) / 2;
      iStack_64 = iStack_6c + uVar12;
    }
  }
  *(ulonglong *)(local_58 + 2) = CONCAT44(iStack_64,iStack_68);
  *(ulonglong *)local_58 = CONCAT44(iStack_6c,local_70);
LAB_10073f1c:
  if ((param_2[10] - *puVar3 == uVar13) && (param_2[0xb] - param_2[9] == uVar12)) {
    uVar13 = 0;
  }
  else {
    uVar13 = param_4[7] << 3;
  }
  cVar7 = FUN_10076c10(local_54,param_3);
  if ((((param_4[1] != 100) || (param_4[2] != 100)) ||
      (((cVar7 == '\0' || (*(char *)(param_3 + 0xd58) != '\0')) &&
       ((*param_4 != 100 || (*(char *)(param_3 + 0xd59) == '\0')))))) ||
     (uVar12 = 0, *puVar4 - 6 < 3)) {
    uVar12 = 1;
  }
  if ((1 < *puVar2) || (uVar11 = 0, 1 < *puVar1)) {
    uVar11 = 2;
  }
  uVar12 = uVar11 | (uint)((*puVar4 - 6 & 0xfffffffd) == 0) << 2 | uVar12;
  param_2[1] = uVar12;
  *param_2 = uVar12 | uVar13;
  return param_2;
}

