/*
 * FUN_1800193b8 at 1800193b8
 * undefined __cdecl FUN_1800193b8(longlong param_1, int param_2)
 * Address ranges: 1800193b8-18001960b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800193b8(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong extraout_x10;
  ulonglong extraout_x10_00;
  longlong *extraout_x11;
  longlong *plVar18;
  longlong *extraout_x11_00;
  longlong extraout_x12;
  longlong lVar19;
  longlong extraout_x12_00;
  ulonglong extraout_x13;
  ulonglong uVar20;
  ulonglong extraout_x13_00;
  int extraout_w14;
  ulonglong uVar21;
  undefined *puVar22;
  undefined *extraout_x15;
  uint local_e0 [36];
  
  lVar11 = (longlong)param_2 * 0x41 + *(longlong *)(param_1 + 0x18);
  uVar9 = (ulonglong)*(uint *)(lVar11 + 0x198);
  uVar14 = (ulonglong)*(uint *)(lVar11 + 0x19c);
  uVar13 = (ulonglong)*(uint *)(lVar11 + 400);
  uVar8 = (ulonglong)*(uint *)(lVar11 + 0x194);
  uVar5 = FUN_1800192c8(param_1,*(uint *)(lVar11 + 400),*(uint *)(lVar11 + 0x194),
                        *(uint *)(lVar11 + 0x198),*(uint *)(lVar11 + 0x19c));
  if ((uVar5 & 1) != 0) {
    iVar6 = 0;
    iVar17 = -1;
    local_e0[2] = 0;
    local_e0[3] = 0;
    local_e0[0] = 0;
    local_e0[1] = 0;
    local_e0[6] = 0;
    local_e0[7] = 0;
    local_e0[4] = 0;
    local_e0[5] = 0;
    local_e0[10] = 0;
    local_e0[0xb] = 0;
    local_e0[8] = 0;
    local_e0[9] = 0;
    local_e0[0xe] = 0;
    local_e0[0xf] = 0;
    local_e0[0xc] = 0;
    local_e0[0xd] = 0;
    local_e0[0x12] = 0;
    local_e0[0x13] = 0;
    local_e0[0x10] = 0;
    local_e0[0x11] = 0;
    local_e0[0x16] = 0;
    local_e0[0x17] = 0;
    local_e0[0x14] = 0;
    local_e0[0x15] = 0;
    puVar22 = &DAT_180064b10;
    local_e0[0x1a] = 0;
    local_e0[0x1b] = 0;
    local_e0[0x18] = 0;
    local_e0[0x19] = 0;
    local_e0[0x1e] = 0;
    local_e0[0x1f] = 0;
    local_e0[0x1c] = 0;
    local_e0[0x1d] = 0;
    local_e0[0x22] = 0;
    local_e0[0x23] = 0;
    local_e0[0x20] = 0;
    local_e0[0x21] = 0;
    uVar5 = extraout_x10;
    plVar18 = extraout_x11;
    lVar19 = extraout_x12;
    uVar20 = extraout_x13;
    if ((uint)uVar8 < 9) {
      uVar10 = (ulonglong)(byte)(&DAT_180064b10)[(int)(uint)uVar8];
      uVar21 = (ulonglong)(8 - (byte)(&DAT_180064b10)[(int)(uint)uVar8]);
    }
    else {
      uVar21 = 9;
      uVar10 = 0xffffffff;
    }
    while( true ) {
      uVar15 = 0xffffffff;
      uVar12 = (uint)uVar13;
      if (uVar12 < 9) {
        uVar15 = (uint)(byte)puVar22[(int)uVar12];
      }
      if ((int)uVar10 < (int)uVar15) break;
      if (*(char *)(lVar11 + 0x1a1) == '\0') {
        lVar16 = 0;
      }
      else {
        iVar2 = (&DAT_1800627e8)[(int)uVar10];
        if (iVar2 - 3U < 6) {
          lVar16 = 3;
        }
        else if (iVar2 == 1) {
          lVar16 = 1;
        }
        else {
          lVar16 = 0;
          if (iVar2 == 2) {
            lVar16 = 2;
          }
        }
      }
      iVar2 = *(int *)(lVar11 + 0x180 + lVar16 * 4);
      uVar12 = *(int *)(*(longlong *)(lVar19 + 0x18) + (longlong)(int)uVar5 * 0x4e8 + 0x2b8) + iVar2
      ;
      if (iVar2 == iVar17) {
        uVar12 = uVar12 + iVar6;
      }
      else {
        iVar6 = 0;
      }
      local_e0[uVar21 * 4] = uVar12;
      uVar15 = *(uint *)((longlong)&DAT_1800627e8 +
                        (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2));
      uVar7 = *(uint *)(&DAT_180064b28 + (longlong)(int)uVar15 * 4);
      uVar12 = uVar7 >> (ulonglong)((byte)(&DAT_180064b1c)[(int)uVar9] & 0x1f);
      if (uVar12 == 0) {
        uVar12 = 1;
      }
      uVar1 = uVar7;
      if (2 < (int)uVar9 - 4U) {
        uVar1 = uVar12;
        uVar12 = uVar7;
      }
      uVar12 = (uVar1 | uVar12 << 0x10) >> 0x10;
      local_e0[uVar21 * 4 + 1] = uVar12;
      if ((uint)uVar14 < 0x11) {
        uVar7 = (uint)(byte)(&DAT_180063bb0)[(int)(uint)uVar14];
      }
      else {
        uVar7 = 0;
      }
      uVar12 = uVar12 * uVar7;
      local_e0[uVar21 * 4 + 3] = uVar12;
      bVar3 = *(byte *)(lVar11 + 0x1a0);
      local_e0[uVar21 * 4 + 2] = uVar1 & 0xffff;
      bVar4 = FUN_180019288(uVar15,(uint)bVar3);
      uVar21 = (ulonglong)(extraout_w14 + 1);
      uVar10 = (ulonglong)((int)uVar10 - 1);
      iVar17 = 0;
      if (bVar4) {
        iVar17 = (uVar1 & 0xffff) * uVar12;
      }
      iVar6 = iVar17 + iVar6;
      uVar5 = extraout_x10_00;
      plVar18 = extraout_x11_00;
      lVar19 = extraout_x12_00;
      uVar20 = extraout_x13_00;
      puVar22 = extraout_x15;
      iVar17 = iVar2;
    }
    if ((uVar20 & 1) != 0) {
      uVar15 = 0xffffffff;
      if (uVar12 < 9) {
        uVar15 = (uint)(byte)puVar22[(int)uVar12];
      }
      uVar12 = 0xffffffff;
      if ((uint)uVar8 < 9) {
        uVar12 = (uint)(byte)puVar22[(int)(uint)uVar8];
      }
      (**(code **)(*plVar18 + 600))
                (plVar18,uVar5 & 0xffffffff,uVar14 & 0xffffffff,8 - uVar12,8 - uVar15,local_e0,
                 *(undefined1 *)(lVar11 + 0x1a0));
    }
  }
  return;
}

