/*
 * FUN_10039ed0 at 10039ed0
 * undefined FUN_10039ed0(void)
 * Address ranges: 10039ed0-1003abcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039ed0(int param_1,uint param_2,int param_3,int param_4,uint param_5,int *param_6,
                 uint param_7,code param_8,undefined4 param_9,undefined4 param_10,char param_11)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int iVar13;
  code *pcVar14;
  code cVar15;
  char cVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  byte bVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int iVar24;
  code *extraout_w11_06;
  uint uVar25;
  code *local_60;
  code *local_5c;
  uint local_58;
  int *local_54;
  uint *local_50 [4];
  
  puVar1 = (uint *)(param_1 + 0x998);
  uVar20 = (ulonglong)param_5;
  uVar25 = *puVar1 & ((*(uint *)(&DAT_100a5f08 + param_2 * 4) |
                      *(uint *)(&DAT_100a5f18 + param_2 * 4)) ^ 0xffffffff);
  iVar13 = (int)param_2 >> 3;
  local_54 = param_6;
  if (param_4 == 0) {
    if (param_5 == 0) {
      piVar5 = (int *)(param_1 + param_2 * 4 + 0x1810);
      if ((*piVar5 - 5U & 0xff) < 2) {
        pbVar11 = (byte *)(iVar13 + param_1 + 0x1d34);
        *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
      }
      *piVar5 = 0;
      puVar2 = (ulonglong *)(param_1 + 0x4a8);
      uVar20 = 7L << ((ulonglong)(param_2 * 3) & 0x3f);
      uVar18 = *(uint *)(param_1 + 0x1830) & (1 << (ulonglong)(param_2 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_1 + 0x1830) = uVar18;
      *puVar2 = (*puVar2 & uVar20 & 0xffffffffff000000 ^ *puVar2 & (uVar20 ^ 0xffffffffffffffff)) &
                0xefffffffffffffff | (ulonglong)(uVar18 != 0) << 0x3c;
      *(undefined1 *)(param_2 + param_1 + 0x1909) = 0;
      *puVar2 = *puVar2 & 0xfffffe0003ffffff;
      goto LAB_1003ab5c;
    }
LAB_1003a004:
    piVar5 = (int *)(param_1 + param_2 * 8 + 0x224);
    if (*piVar5 != param_3) {
      *piVar5 = param_3;
      pbVar11 = (byte *)(iVar13 + param_1 + 0x1d34);
      *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    piVar5 = (int *)(param_1 + param_2 * 4 + 0x1810);
    if ((*piVar5 - 5U & 0xff) < 2) {
      pbVar11 = (byte *)(iVar13 + param_1 + 0x1d34);
      *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    *piVar5 = 3;
    uVar23 = *(ulonglong *)(param_1 + 0x4a8);
    *(ulonglong *)(param_1 + 0x4a8) =
         (uVar23 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU) |
         3L << ((ulonglong)(param_2 * 3) & 0x3f)) & 0xffffff | uVar23 & 0xffffffffff000000;
    if (param_11 == '\0') goto LAB_1003ab5c;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar20 & 0xffffffff,&local_5c,&local_60);
    if ((((*(int *)local_5c == -1) && (*(int *)(local_5c + 4) == -1)) &&
        (*(int *)(local_5c + 8) == -1)) &&
       (((*(int *)(local_5c + 0xc) == -1 && (*(int *)local_60 == 0)) &&
        ((*(int *)(local_60 + 4) == 0 &&
         ((*(int *)(local_60 + 8) == 0 && (*(int *)(local_60 + 0xc) == 0)))))))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    uVar9 = 1 << (ulonglong)(param_2 & 0x1f);
    uVar19 = *(uint *)(param_1 + 0x1830);
    uVar18 = uVar19 & (uVar9 ^ 0xffffffff);
    if (bVar12) {
      uVar18 = uVar9 | uVar19;
    }
    iVar6 = param_1 + param_2 * 0x20;
    *(uint *)(param_1 + 0x1830) = uVar18;
    *(ulonglong *)(param_1 + 0x4a8) =
         *(ulonglong *)(param_1 + 0x4a8) & 0xefffffffffffffff | (ulonglong)(uVar18 != 0) << 0x3c;
    if (((((*(int *)local_5c != *(int *)(iVar6 + 0x780)) ||
          (*(int *)(local_5c + 4) != *(int *)(iVar6 + 0x784))) ||
         (*(int *)(local_5c + 8) != *(int *)(iVar6 + 0x788))) ||
        ((*(int *)(local_5c + 0xc) != *(int *)(iVar6 + 0x78c) ||
         (*(int *)local_60 != *(int *)(iVar6 + 0x790))))) ||
       ((*(int *)(local_60 + 4) != *(int *)(iVar6 + 0x794) ||
        ((*(int *)(local_60 + 8) != *(int *)(iVar6 + 0x798) ||
         (bVar21 = 0, *(int *)(local_60 + 0xc) != *(int *)(iVar6 + 0x79c))))))) {
      bVar21 = 1;
    }
    *(int *)(iVar6 + 0x780) = *(int *)local_5c;
    *(int *)(iVar6 + 0x784) = *(int *)(local_5c + 4);
    *(int *)(iVar6 + 0x788) = *(int *)(local_5c + 8);
    *(int *)(iVar6 + 0x78c) = *(int *)(local_5c + 0xc);
    *(int *)(iVar6 + 0x790) = *(int *)local_60;
    *(int *)(iVar6 + 0x794) = *(int *)(local_60 + 4);
    *(int *)(iVar6 + 0x798) = *(int *)(local_60 + 8);
    *(int *)(iVar6 + 0x79c) = *(int *)(local_60 + 0xc);
    bVar21 = *(byte *)(param_1 + 0x1d48) | bVar21;
  }
  else {
    if (param_5 != 0) goto LAB_1003a004;
    local_50[0] = (uint *)(param_4 + 0x34);
    uVar25 = *(uint *)(&DAT_100a5f18 + param_2 * 4) | uVar25;
    if ((*local_50[0] == 2) || (*local_50[0] == 5)) {
      uVar25 = *(uint *)(&DAT_100a5f08 + param_2 * 4) | uVar25;
    }
    piVar5 = (int *)(param_1 + param_2 * 8 + 0x224);
    if (*piVar5 != param_3) {
      *piVar5 = param_3;
      pbVar11 = (byte *)(iVar13 + param_1 + 0x1d34);
      *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    local_5c = (code *)(param_2 + param_1);
    local_5c[0x1909] = param_8;
    local_60 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar15 = (code)(*extraout_w11_00)(param_4);
    local_5c[0x1911] = cVar15;
    if (param_2 == 0) {
      uVar19 = *(uint *)(param_4 + 0x20);
      *(uint *)(param_1 + 0x141c) = uVar19;
      uVar18 = 0;
      if (3 < uVar19) {
        puVar3 = (uint *)(param_4 + 0x14);
        puVar4 = (uint *)(param_4 + 0x18);
        do {
          *(float *)(param_1 + (uVar18 + 0x137) * 0x10) =
               (float)(*puVar3 >> (ulonglong)(uVar18 & 0x1f));
          iVar24 = param_1 + uVar18 * 0x10;
          *(float *)(iVar24 + 0x1374) = (float)(*puVar4 >> (ulonglong)(uVar18 & 0x1f));
          *(float *)(param_1 + (uVar18 + 0x138) * 0x10) =
               (float)(*puVar3 >> (ulonglong)(uVar18 + 1 & 0x1f));
          *(float *)(iVar24 + 0x1384) = (float)(*puVar4 >> (ulonglong)(uVar18 + 1 & 0x1f));
          *(float *)(param_1 + (uVar18 + 0x139) * 0x10) =
               (float)(*puVar3 >> (ulonglong)(uVar18 + 2 & 0x1f));
          *(float *)(iVar24 + 0x1394) = (float)(*puVar4 >> (ulonglong)(uVar18 + 2 & 0x1f));
          uVar9 = uVar18 + 3;
          iVar6 = uVar18 + 0x13a;
          uVar18 = uVar18 + 4;
          *(float *)(param_1 + iVar6 * 0x10) = (float)(*puVar3 >> (ulonglong)(uVar9 & 0x1f));
          *(float *)(iVar24 + 0x13a4) = (float)(*puVar4 >> (ulonglong)(uVar9 & 0x1f));
          local_58 = uVar19;
        } while (uVar18 < uVar19 - 3);
      }
      if (uVar18 < uVar19) {
        do {
          *(float *)(param_1 + (uVar18 + 0x137) * 0x10) =
               (float)(*(uint *)(param_4 + 0x14) >> (ulonglong)(uVar18 & 0x1f));
          uVar9 = uVar18 & 0x1f;
          iVar6 = uVar18 * 0x10;
          uVar18 = uVar18 + 1;
          *(float *)(param_1 + iVar6 + 0x1374) =
               (float)(*(uint *)(param_4 + 0x18) >> (ulonglong)uVar9);
        } while (uVar18 < uVar19);
      }
      uVar18 = *(uint *)(param_1 + 0x224);
      uVar19 = uVar19 - 1;
      if (uVar18 < *(byte *)(param_1 + 0x223)) {
        uVar18 = (uint)*(byte *)(param_1 + 0x223);
      }
      if (uVar19 < uVar18) {
        uVar18 = uVar19;
      }
      *(float *)(param_1 + 0x1414) = (float)uVar18;
      if (*(char *)(param_1 + 0x220) == '\x02') {
        uVar19 = uVar18;
      }
      *(float *)(param_1 + 0x1418) = (float)uVar19;
      *(uint *)(param_1 + 0x1488) = (uint)local_54 & param_7;
      *(uint *)(param_1 + 0x148c) = param_7;
      local_5c = local_60;
      (*local_60)();
      uVar18 = (*extraout_w11_01)(param_4,param_7);
      (*local_5c)();
      uVar19 = (*extraout_w11_02)(param_4,local_54);
      *(uint *)(param_1 + 0x144c) = uVar19 & uVar18;
      *(uint *)(param_1 + 0x146c) = uVar18;
      (*local_5c)();
      (*extraout_w11_03)(param_4,&local_58);
      uVar20 = 2;
      if ((local_58 & 0xff) != 4) {
        uVar20 = (ulonglong)((local_58 & 0xff) == 2);
      }
      uVar23 = 3;
      if (*(char *)(param_1 + 0x1911) == '\0') {
        uVar23 = uVar20;
      }
      if ((uVar23 == 3) && ((local_58 >> 0x14 & 3) != 0)) {
        uVar20 = 0x4000000000000;
      }
      else {
        uVar20 = 0;
      }
      uVar22 = (ulonglong)(local_58 >> 0x16);
      uVar20 = (((uVar20 | *(ulonglong *)(param_1 + 0x4a8) & 0xfffbfffff3ffffff | uVar23 << 0x1a) ^
                (ulonglong)(local_58 >> 8) << 0x1c) & 0xfffffff00fffffff ^
                (ulonglong)(local_58 >> 8) << 0x1c ^ (ulonglong)(local_58 >> 0x10) << 0x24) &
               0xffffff0fffffffff ^ (ulonglong)(local_58 >> 0x10) << 0x24;
      if ((uVar20 & 0x8000000) == 0) {
        uVar22 = 0;
      }
      *(ulonglong *)(param_1 + 0x4a8) =
           (uVar20 ^ uVar22 << 0x28) & 0xfffffeffffffffff ^ uVar22 << 0x28;
      *(byte *)(param_1 + 0x1d41) = *(byte *)(param_1 + 0x1d41) | (byte)param_8;
    }
    pcVar14 = local_60;
    (*local_60)();
    cVar16 = (*extraout_w11_04)(param_4);
    (*pcVar14)();
    cVar17 = (*extraout_w11_05)(param_4);
    uVar18 = *local_50[0];
    if (uVar18 == 0) {
      uVar18 = (uint)(*(char *)(param_1 + 0x79) != '\0');
    }
    bVar21 = *(byte *)(uVar18 + 0x100a5f00);
    puVar3 = (uint *)(param_1 + param_2 * 4 + 0x1810);
    if ((*puVar3 + 0xfb & 0xff) < 2 != (bVar21 + 0xfb & 0xff) < 2) {
      pbVar11 = (byte *)(iVar13 + param_1 + 0x1d34);
      *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
    }
    *puVar3 = (uint)bVar21;
    puVar2 = (ulonglong *)(param_1 + 0x4a8);
    *puVar2 = (((ulonglong)bVar21 & 7) << ((ulonglong)(param_2 * 3) & 0x3f) |
              *puVar2 & (7L << ((ulonglong)(param_2 * 3) & 0x3f) ^ 0xffffffffffffffffU)) & 0xffffff
              | *puVar2 & 0xffffffffff000000;
    if (param_11 == '\0') goto LAB_1003ab5c;
    if (param_2 < 4) {
      iVar10 = param_1 + param_2 * 0x120;
      iVar24 = -1;
      iVar6 = iVar24;
      if (cVar16 == '\0') {
        iVar6 = 0;
      }
      iVar7 = 0;
      if (cVar16 == '\0') {
        iVar7 = 0x3f800000;
      }
      if (cVar17 == '\0') {
        iVar24 = 0;
      }
      iVar8 = 0;
      if (cVar17 == '\0') {
        iVar8 = 0x3f800000;
      }
      if ((((iVar6 != *(int *)(iVar10 + 0x1430)) || (iVar24 != *(int *)(iVar10 + 0x1434))) ||
          (iVar7 != *(int *)(iVar10 + 0x1438))) || (bVar21 = 0, iVar8 != *(int *)(iVar10 + 0x143c)))
      {
        bVar21 = 1;
      }
      *(int *)(iVar10 + 0x1430) = iVar6;
      *(int *)(param_1 + param_2 * 0x120 + 0x1434) = iVar24;
      *(int *)(param_1 + param_2 * 0x120 + 0x1438) = iVar7;
      *(int *)(param_1 + param_2 * 0x120 + 0x143c) = iVar8;
      *(byte *)(param_1 + 0x1d41) = *(byte *)(param_1 + 0x1d41) | bVar21;
    }
    (*local_60)();
    (*extraout_w11_06)(param_4,local_50,&local_54);
    if (((((*local_50[0] == 0xffffffff) && (local_50[0][1] == 0xffffffff)) &&
         ((local_50[0][2] == 0xffffffff && ((local_50[0][3] == 0xffffffff && (*local_54 == 0))))))
        && (local_54[1] == 0)) && ((local_54[2] == 0 && (local_54[3] == 0)))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    uVar9 = 1 << (ulonglong)(param_2 & 0x1f);
    uVar19 = *(uint *)(param_1 + 0x1830);
    iVar24 = param_2 * 0x20;
    iVar6 = iVar24 + param_1;
    uVar18 = uVar19 & (uVar9 ^ 0xffffffff);
    if (bVar12) {
      uVar18 = uVar9 | uVar19;
    }
    *(uint *)(param_1 + 0x1830) = uVar18;
    *puVar2 = *puVar2 & 0xefffffffffffffff | (ulonglong)(uVar18 != 0) << 0x3c;
    if ((((*local_50[0] != *(uint *)(iVar6 + 0x780)) || (local_50[0][1] != *(uint *)(iVar6 + 0x784))
         ) || (local_50[0][2] != *(uint *)(iVar6 + 0x788))) ||
       (((local_50[0][3] != *(uint *)(iVar6 + 0x78c) || (*local_54 != *(int *)(iVar6 + 0x790))) ||
        ((local_54[1] != *(int *)(iVar6 + 0x794) ||
         ((local_54[2] != *(int *)(iVar6 + 0x798) ||
          (bVar21 = 0, local_54[3] != *(int *)(iVar6 + 0x79c))))))))) {
      bVar21 = 1;
    }
    *(uint *)(iVar6 + 0x780) = *local_50[0];
    *(uint *)(iVar24 + param_1 + 0x784) = local_50[0][1];
    *(uint *)(iVar24 + param_1 + 0x788) = local_50[0][2];
    *(uint *)(iVar24 + param_1 + 0x78c) = local_50[0][3];
    *(int *)(iVar6 + 0x790) = *local_54;
    *(int *)(iVar24 + param_1 + 0x794) = local_54[1];
    *(int *)(iVar24 + param_1 + 0x798) = local_54[2];
    *(int *)(iVar24 + param_1 + 0x79c) = local_54[3];
    bVar21 = *(byte *)(param_1 + 0x1d48) | bVar21;
  }
  *(byte *)(param_1 + 0x1d48) = bVar21;
LAB_1003ab5c:
  *(undefined2 *)(param_1 + 0x1d38) = 0x101;
  pbVar11 = (byte *)(iVar13 + param_1 + 0x1d30);
  *pbVar11 = *pbVar11 | (byte)(1 << (ulonglong)(param_2 & 7));
  if (uVar25 != *puVar1) {
    *puVar1 = uVar25;
    *(undefined1 *)(param_1 + 0x1d41) = 1;
  }
  return;
}

