/*
 * FUN_10003031 at 10003031
 * undefined4 __stdcall FUN_10003031(int param_1, int param_2, HWND param_3, int * param_4, int * param_5)
 * Address ranges: 10003031-10003421
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10003031(int param_1,int param_2,HWND param_3,int *param_4,int *param_5)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint3 uVar9;
  int iVar4;
  HWND pHVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar10;
  undefined4 extraout_ECX_02;
  int iVar11;
  int extraout_EDX;
  undefined4 uVar12;
  HWND pHVar13;
  uint *puVar14;
  uint local_58 [7];
  uint local_3c [6];
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined *local_14;
  void *local_10;
  char local_a;
  char local_9;
  
  uVar12 = 0x8876086c;
  local_1c = FUN_10002079(param_4[2]);
  local_20 = FUN_10002079(param_4[10]);
  local_14 = FUN_10003685(local_10,param_2);
  iVar7 = param_4[6];
  if ((((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) ||
     ((iVar7 == 4 || (bVar1 = false, iVar7 == 5)))) {
    bVar1 = true;
  }
  if (((param_4[3] == 0) || (param_4[3] == 1)) || (local_9 = '\0', iVar7 != 3)) {
    local_9 = '\x01';
  }
  uVar3 = 0x17;
  if (*(char *)(extraout_ECX + 0x47) != '\0') {
    uVar3 = 0xff7;
  }
  uVar9 = (uint3)(-(~uVar3 & param_4[0xb]) >> 8);
  local_18 = CONCAT31(uVar9,'\x01' - ((~uVar3 & param_4[0xb]) != 0));
  if ((((*(byte *)(param_4 + 0xb) & 2) != 0) && (param_4[9] != 0)) &&
     ((param_4[10] == 0x46 || (param_4[10] == 0x52)))) {
    local_18 = (uint)uVar9 << 8;
  }
  local_24 = param_4[0xd];
  if (((((local_24 == 0) || (local_24 == 0x80000000)) || (local_24 == 1)) ||
      ((local_24 == 2 || (local_24 == 4)))) || (local_a = '\0', local_24 == 8)) {
    local_a = '\x01';
  }
  uVar3 = FUN_10002825(*(char **)(local_14 + 0x144),local_1c);
  if ((((((char)uVar3 != '\0') && (param_4[4] < 0x11)) &&
       (((uint)param_4[3] < 4 && ((bVar1 && (local_9 != '\0')))))) &&
      ((uVar10 = extraout_ECX_00, param_4[9] == 0 ||
       (uVar3 = FUN_10002825(*(char **)(local_14 + 0x138),local_20), uVar10 = extraout_ECX_01,
       (char)uVar3 != '\0')))) &&
     ((((char)local_18 != '\0' && (local_a != '\0')) && ((param_4[4] == 0 || (param_4[6] == 1))))))
  {
    iVar7 = param_4[8];
    iVar4 = FUN_10002ef4(param_1,param_2,param_4[2],uVar10,param_4[4],param_4[5],1);
    if ((-1 < iVar4) &&
       ((param_4[9] == 0 ||
        ((iVar4 = FUN_10001ef3(local_10,param_2,param_4[2],param_4[2],param_4[10]), -1 < iVar4 &&
         (iVar4 = FUN_10002ef4(param_1,param_2,param_4[10],extraout_ECX_02,param_4[4],param_4[5],1),
         -1 < iVar4)))))) {
      pHVar13 = (HWND)param_4[7];
      pHVar5 = GetDesktopWindow();
      if ((pHVar13 == pHVar5) || (pHVar13 == (HWND)0x0)) {
        pHVar13 = param_3;
      }
      *param_5 = (int)pHVar13;
      iVar4 = 1;
      param_5[1] = *param_4;
      param_5[2] = param_4[1];
      param_5[6] = (uint)(byte)(&DAT_100d5f34)[local_1c];
      param_5[7] = *param_4;
      param_5[8] = param_4[1];
      param_5[0xb] = 1;
      param_5[0xc] = 1;
      if (local_24 == 0x80000000) {
        uVar3 = 0;
      }
      else {
        uVar3 = local_24;
        if (local_24 == 0) {
          uVar3 = (uint)(param_4[8] == 0);
        }
      }
      param_5[0xf] = uVar3;
      param_5[0xe] = param_4[6];
      iVar6 = iVar4;
      if (param_4[3] != 0) {
        iVar6 = param_4[3];
      }
      param_5[0x10] = iVar6;
      iVar6 = param_4[2];
      param_5[0x11] = local_1c;
      param_5[0x13] = iVar6;
      iVar6 = DAT_100e0a74;
      if (param_4[9] == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = param_4[10];
      }
      param_5[0x14] = iVar11;
      uVar3 = 0x2a;
      if (param_4[9] != 0) {
        uVar3 = local_20;
      }
      param_5[0x12] = uVar3;
      param_5[0x15] = param_4[4];
      param_5[0x16] = param_4[5];
      if ((param_4[2] == 0x23) && (*(int *)(iVar6 + 0x836) == 0)) {
        iVar11 = param_1 * 0x230;
      }
      else {
        iVar4 = FUN_100cd077((int *)((&DAT_100e12e8)[param_1 * 0x8c] + 4));
        iVar11 = extraout_EDX;
      }
      param_2 = param_1 * 0x230;
      param_5[0xd] = iVar4;
      param_5[0x17] = param_1;
      param_5[0x18] = *(int *)((int)&DAT_100e12fc + iVar11);
      param_5[0x19] = *(int *)((int)&DAT_100e12fc + iVar11) + 1;
      param_5[0x1a] = param_4[0xb];
      *(byte *)(param_5 + 0x1b) = *(byte *)(param_4 + 0xb) & 1;
      *(bool *)((int)param_5 + 0x6d) = param_4[8] != 0;
      if ((*(char *)(iVar6 + 0x7e5) != '\0') || (uVar2 = 1, *(char *)(iVar6 + 0x784) == '\0')) {
        uVar2 = 0;
      }
      *(undefined1 *)((int)param_5 + 0x6e) = uVar2;
      *(byte *)((int)param_5 + 0x6f) = (byte)(*(uint *)(local_14 + 8) >> 0x11) & 1;
      if (param_4[6] == 4) {
        uVar12 = 0x80004005;
      }
      else if (iVar7 == 0) {
        iVar7 = FUN_1002af9f(param_1,*param_4,param_4[1],param_4[0xc]);
        uVar12 = 0x8876086c;
        if (iVar7 != 0) {
          param_5[3] = *(int *)(iVar7 + 8);
          param_5[4] = *(int *)(iVar7 + 0xc);
          param_5[5] = *(int *)(iVar7 + 0x10);
          puVar8 = FUN_1002b135((uint *)(param_5 + 1),param_1,local_58);
          puVar14 = local_3c;
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar14 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar14 = puVar14 + 1;
          }
          puVar8 = local_3c;
          puVar14 = (uint *)(param_5 + 7);
          for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar14 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar14 = puVar14 + 1;
          }
          if ((param_4[0xc] == 0) && (iVar7 = FUN_1002a143(), (char)iVar7 == '\0')) {
            param_5[9] = *(int *)(&DAT_100e1454 + param_2);
            param_5[10] = *(int *)(&DAT_100e1458 + param_2);
          }
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x8876086c;
        if (((param_4[0xc] == 0) && (*param_4 != 0)) && (param_4[1] != 0)) {
          uVar12 = 0;
          param_5[3] = *(int *)(&DAT_100e146c + iVar11);
          param_5[4] = *(int *)(&DAT_100e1470 + iVar11);
          param_5[5] = *(int *)(&DAT_100e1474 + iVar11);
          param_5[9] = *(int *)(&DAT_100e146c + iVar11);
          param_5[10] = *(int *)(&DAT_100e1470 + iVar11);
        }
      }
    }
  }
  return uVar12;
}

