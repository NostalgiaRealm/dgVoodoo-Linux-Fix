/*
 * FUN_10002c89 at 10002c89
 * undefined4 __stdcall FUN_10002c89(int param_1, int param_2, HWND param_3, int * param_4, int * param_5)
 * Address ranges: 10002c89-10003024
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10002c89(int param_1,int param_2,HWND param_3,int *param_4,int *param_5)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined4 extraout_ECX_01;
  int iVar9;
  int extraout_EDX;
  undefined4 uVar10;
  HWND pHVar11;
  uint *puVar12;
  uint local_50 [6];
  uint local_38 [6];
  uint local_20;
  undefined *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  char local_b;
  char local_a;
  char local_9;
  
  uVar10 = 0x8876086c;
  local_14 = FUN_100021ea(param_4[2]);
  local_18 = FUN_100021ea(param_4[9]);
  local_1c = FUN_1000321d(local_10,param_2);
  iVar9 = param_4[5];
  if ((((iVar9 == 1) || (iVar9 == 2)) || (iVar9 == 3)) || (bVar1 = false, iVar9 == 4)) {
    bVar1 = true;
  }
  if (((param_4[3] == 0) || (param_4[3] == 1)) || ((iVar9 != 3 && (iVar9 != 4)))) {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  if ((param_4[10] == 0) || (local_a = '\0', param_4[10] == 1)) {
    local_a = '\x01';
  }
  local_20 = param_4[0xc];
  if ((local_20 == 0) ||
     ((param_4[7] == 0 &&
      ((((local_20 == 0x80000000 || (local_20 == 1)) || (local_20 == 2)) ||
       ((local_20 == 4 || (local_20 == 8)))))))) {
    local_b = '\x01';
  }
  else {
    local_b = '\0';
  }
  uVar3 = FUN_100026d3(*(char **)(local_1c + 0xe8),local_14);
  if ((((char)uVar3 != '\0') && (param_4[4] < 0x11)) &&
     (((uint)param_4[3] < 4 && ((bVar1 && (local_9 != '\0')))))) {
    uVar8 = extraout_ECX;
    if ((param_4[8] != 0) &&
       (uVar3 = FUN_100026d3(*(char **)(local_1c + 0xdc),local_18), uVar8 = extraout_ECX_00,
       (char)uVar3 == '\0')) {
      return 0x8876086c;
    }
    if (((local_a != '\0') && (local_b != '\0')) && ((param_4[4] == 0 || (param_4[5] == 1)))) {
      iVar9 = param_4[7];
      iVar4 = FUN_10002b9b(param_1,param_2,param_4[2],uVar8,param_4[4],uVar8,1);
      if (-1 < iVar4) {
        if (param_4[8] != 0) {
          iVar4 = FUN_10002067(local_10,param_2,param_4[2],param_4[2],param_4[9]);
          if (iVar4 < 0) {
            return 0x8876086c;
          }
          iVar4 = FUN_10002b9b(param_1,param_2,param_4[9],extraout_ECX_01,param_4[4],extraout_ECX_01
                               ,1);
          if (iVar4 < 0) {
            return 0x8876086c;
          }
        }
        pHVar11 = (HWND)param_4[6];
        pHVar5 = GetDesktopWindow();
        if ((pHVar11 == pHVar5) || (pHVar11 == (HWND)0x0)) {
          pHVar11 = param_3;
        }
        *param_5 = (int)pHVar11;
        param_5[1] = *param_4;
        param_5[2] = param_4[1];
        param_5[6] = (uint)(byte)(&DAT_100b2b10)[local_14];
        param_5[7] = *param_4;
        param_5[8] = param_4[1];
        param_5[0xb] = 1;
        param_5[0xc] = 1;
        if (local_20 == 0x80000000) {
          uVar3 = 0;
        }
        else {
          uVar3 = local_20;
          if (local_20 == 0) {
            uVar3 = (uint)(param_4[7] == 0);
          }
        }
        param_5[0xf] = uVar3;
        param_5[0xe] = param_4[5];
        iVar4 = 1;
        if (param_4[3] != 0) {
          iVar4 = param_4[3];
        }
        param_5[0x10] = iVar4;
        param_5[0x13] = param_4[2];
        param_5[0x11] = local_14;
        if (param_4[8] == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = param_4[9];
        }
        param_5[0x14] = iVar4;
        uVar3 = 0x1c;
        if (param_4[8] != 0) {
          uVar3 = local_18;
        }
        param_5[0x12] = uVar3;
        param_5[0x15] = param_4[4];
        param_5[0x16] = 0;
        iVar4 = FUN_100aa94a((int *)((&DAT_100bc720)[param_1 * 0x8c] + 4));
        param_5[0xd] = iVar4;
        param_5[0x17] = param_1;
        param_5[0x18] = *(int *)((int)&DAT_100bc734 + extraout_EDX);
        param_5[0x19] = *(int *)((int)&DAT_100bc734 + extraout_EDX) + 1;
        param_5[0x1a] = param_4[10];
        *(byte *)(param_5 + 0x1b) = *(byte *)(param_4 + 10) & 1;
        *(bool *)((int)param_5 + 0x6d) = param_4[7] != 0;
        if ((*(char *)(DAT_100bc2b4 + 0x7e5) != '\0') ||
           (uVar2 = 1, *(char *)(DAT_100bc2b4 + 0x784) == '\0')) {
          uVar2 = 0;
        }
        *(undefined1 *)((int)param_5 + 0x6e) = uVar2;
        *(byte *)((int)param_5 + 0x6f) = (byte)(*(uint *)(local_1c + 8) >> 0x11) & 1;
        if (iVar9 == 0) {
          piVar6 = FUN_10023781(param_1,*param_4,param_4[1],param_4[0xb]);
          uVar10 = 0x8876086c;
          if (piVar6 != (int *)0x0) {
            param_5[3] = piVar6[2];
            param_5[4] = piVar6[3];
            param_5[5] = piVar6[4];
            puVar7 = FUN_100238e9((uint *)(param_5 + 1),param_1,local_50);
            puVar12 = local_38;
            for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar7 = local_38;
            puVar12 = (uint *)(param_5 + 7);
            for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar12 = puVar12 + 1;
            }
            if ((param_4[0xb] == 0) && (iVar9 = FUN_100228d5(), (char)iVar9 == '\0')) {
              param_5[9] = *(int *)(&DAT_100bc88c + param_1 * 0x230);
              param_5[10] = *(int *)(&DAT_100bc890 + param_1 * 0x230);
            }
            uVar10 = 0;
          }
        }
        else {
          uVar10 = 0x8876086c;
          if (((param_4[0xb] == 0) && (*param_4 != 0)) && (param_4[1] != 0)) {
            uVar10 = 0;
            param_5[3] = *(int *)(&DAT_100bc8a4 + extraout_EDX);
            param_5[4] = *(int *)(&DAT_100bc8a8 + extraout_EDX);
            param_5[5] = *(int *)(&DAT_100bc8ac + extraout_EDX);
            param_5[9] = *(int *)(&DAT_100bc8a4 + extraout_EDX);
            param_5[10] = *(int *)(&DAT_100bc8a8 + extraout_EDX);
          }
        }
      }
    }
  }
  return uVar10;
}

