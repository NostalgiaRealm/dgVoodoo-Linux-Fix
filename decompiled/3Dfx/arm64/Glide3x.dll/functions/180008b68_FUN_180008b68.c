/*
 * FUN_180008b68 at 180008b68
 * undefined __cdecl FUN_180008b68(longlong param_1, int param_2, byte param_3)
 * Address ranges: 180008b68-180008d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008b68(longlong param_1,int param_2,byte param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  longlong *plVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint local_d0 [36];
  
  plVar11 = *(longlong **)(param_1 + 0x18);
  uVar12 = *(uint *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 0x1e6);
  if (((((int)uVar12 < 9) &&
       (iVar2 = *(int *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 0x1e2), iVar2 < 9)) &&
      (uVar16 = *(uint *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 0x1ee), uVar16 < 0x10)) &&
     (iVar3 = *(int *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 0x1ea), iVar3 + 3U < 7)) {
    uVar10 = 8 - uVar12;
    local_d0[2] = 0;
    local_d0[3] = 0;
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[6] = 0;
    local_d0[7] = 0;
    local_d0[4] = 0;
    local_d0[5] = 0;
    local_d0[10] = 0;
    local_d0[0xb] = 0;
    local_d0[8] = 0;
    local_d0[9] = 0;
    local_d0[0xe] = 0;
    local_d0[0xf] = 0;
    local_d0[0xc] = 0;
    local_d0[0xd] = 0;
    local_d0[0x12] = 0;
    local_d0[0x13] = 0;
    local_d0[0x10] = 0;
    local_d0[0x11] = 0;
    local_d0[0x16] = 0;
    local_d0[0x17] = 0;
    local_d0[0x14] = 0;
    local_d0[0x15] = 0;
    local_d0[0x1a] = 0;
    local_d0[0x1b] = 0;
    local_d0[0x18] = 0;
    local_d0[0x19] = 0;
    local_d0[0x1e] = 0;
    local_d0[0x1f] = 0;
    local_d0[0x1c] = 0;
    local_d0[0x1d] = 0;
    local_d0[0x22] = 0;
    local_d0[0x23] = 0;
    local_d0[0x20] = 0;
    local_d0[0x21] = 0;
    if (iVar2 <= (int)uVar12) {
      bVar8 = (&DAT_180064853)[iVar3];
      cVar6 = *(char *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 0x1f2);
      cVar7 = *(char *)((longlong)plVar11 + (longlong)param_2 * 0x55 + 499);
      bVar9 = (&DAT_180064888)[(int)uVar16];
      iVar15 = 0;
      iVar14 = -1;
      do {
        uVar13 = (ulonglong)uVar10;
        if (cVar7 == '\0') {
          uVar17 = 0;
        }
        else if (uVar12 < 6) {
          uVar17 = 3;
        }
        else if (uVar12 == 6) {
          uVar17 = 2;
        }
        else {
          uVar17 = (ulonglong)(uVar12 == 7);
        }
        iVar4 = *(int *)((longlong)plVar11 + uVar17 * 4 + (longlong)param_2 * 0x55 + 0x1d2);
        uVar16 = (int)plVar11[(longlong)param_2 * 0x9d + 0x66] + iVar4;
        if (iVar4 == iVar14) {
          uVar16 = uVar16 + iVar15;
        }
        uVar5 = *(uint *)(&DAT_180064858 + (longlong)(int)uVar12 * 4);
        if (iVar4 != iVar14) {
          iVar15 = 0;
        }
        local_d0[uVar13 * 4] = uVar16;
        uVar16 = uVar5 >> (ulonglong)(bVar8 & 0x1f);
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        uVar1 = uVar5;
        if (iVar3 < 0) {
          uVar1 = uVar16;
          uVar16 = uVar5;
        }
        uVar5 = (uVar16 | uVar1 << 0x10) >> 0x10;
        local_d0[uVar13 * 4 + 1] = uVar5;
        uVar5 = uVar5 * bVar9;
        local_d0[uVar13 * 4 + 3] = uVar5;
        local_d0[uVar13 * 4 + 2] = uVar16 & 0xffff;
        iVar14 = 0;
        if (cVar6 == '\x03' || (uVar12 & 1) == (uint)(cVar6 != '\x01')) {
          iVar14 = uVar5 * (uVar16 & 0xffff);
        }
        uVar12 = uVar12 - 1;
        iVar15 = iVar14 + iVar15;
        uVar10 = uVar10 + 1;
        iVar14 = iVar4;
      } while (iVar2 <= (int)uVar12);
    }
    if ((param_3 & 1) != 0) {
      (**(code **)(*plVar11 + 0x298))();
    }
  }
  return;
}

