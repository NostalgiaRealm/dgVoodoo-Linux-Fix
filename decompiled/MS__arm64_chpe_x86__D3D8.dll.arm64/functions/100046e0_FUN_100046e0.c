/*
 * FUN_100046e0 at 100046e0
 * undefined FUN_100046e0(void)
 * Address ranges: 100046e0-10004937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100046e0(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined4 uVar13;
  
  uVar11 = *param_3;
  iVar8 = param_2 * 0x230;
  (&DAT_10158944)[param_2 * 0x46] = param_3[1];
  (&DAT_1015893c)[param_2 * 0x46] = uVar11;
  (&DAT_1015894c)[param_2 * 0x46] = param_3[2];
  (&DAT_10158954)[param_2 * 0x8c] = *(undefined4 *)(param_3 + 3);
  uVar11 = *param_4;
  iVar10 = param_2 * 0x230;
  *(undefined8 *)(iVar10 + 0x10158960) = param_4[1];
  *(undefined8 *)(&DAT_10158958 + iVar10) = uVar11;
  uVar11 = param_4[2];
  (&DAT_101589b2)[iVar8] = 1;
  *(undefined8 *)(&DAT_10158968 + iVar10) = uVar11;
  iVar10 = *(int *)(DAT_1015cfec + 0x780);
  if ((iVar10 == 6 || iVar10 < 3) || 8 < iVar10) {
    (*(code *)PTR_FUN_10154274)(&DAT_10158970 + param_2 * 0x230);
  }
  else {
    uVar1 = *(uint *)(&DAT_10158958 + iVar8);
    uVar2 = *(uint *)(&DAT_1015895c + iVar8);
    uVar12 = *(uint *)(DAT_1015cfec + 0x81a);
    uVar3 = *(uint *)(DAT_1015cfec + 0x81e);
    uVar7 = *(uint *)(DAT_1015cfec + 0x816);
    uVar6 = *(uint *)(DAT_1015cfec + 0x812);
    uVar9 = uVar3;
    if (uVar12 == 0xffffffff) {
      uVar5 = uVar3 >> 0x10;
      uVar12 = 0;
      uVar9 = 0;
      if ((uVar5 != 0) && (uVar3 = uVar3 & 0xffff, uVar3 != 0)) {
        uVar9 = 0;
        if (uVar5 != 0) {
          uVar9 = (uVar3 * uVar1) / uVar5;
        }
        uVar12 = uVar1;
        if (uVar2 <= uVar9) {
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            uVar11 = SoftwareBreakpoint(0xf004,0x100047f4);
            (*(code *)uVar11)();
          }
          uVar12 = 0;
          uVar9 = uVar2;
          if (uVar3 != 0) {
            uVar12 = (uVar5 * uVar2) / uVar3;
          }
        }
      }
    }
    if (uVar6 == 0xffffffff && uVar7 == 0xffffffff) {
      uVar6 = uVar1 - uVar12 >> 1;
      uVar7 = uVar2 - uVar9 >> 1;
    }
    iVar10 = uVar6 + uVar12;
    if ((iVar10 <= (int)uVar6) || (iVar8 = uVar7 + uVar9, iVar8 <= (int)uVar7)) {
      iVar8 = 0;
      uVar7 = 0;
      iVar10 = 0;
      uVar6 = 0;
    }
    (*(code *)PTR_FUN_10154270)(&DAT_10158970 + param_2 * 0x230,uVar6,uVar7,iVar10,iVar8);
  }
  if (*(uint *)((int)param_3 + 0x14) == 8) {
    uVar13 = 0x29;
  }
  else {
    uVar13 = 0;
    pcVar4 = (&PTR_DAT_101553a8)[*(int *)(param_1 + 8) * 0x4d];
    if (*pcVar4 != -1) {
      iVar10 = 0;
      do {
        if ((uint)*(byte *)((byte)pcVar4[iVar10] + 0x10149fb8) == *(uint *)((int)param_3 + 0x14)) {
          uVar13 = *(undefined4 *)(&DAT_10149fe0 + (uint)(byte)pcVar4[iVar10] * 4);
          break;
        }
        iVar10 = iVar10 + 1;
      } while (pcVar4[iVar10] != -1);
    }
  }
  *(undefined4 *)(&DAT_10158250 + param_2 * 8) = uVar13;
  (&DAT_10158254)[param_2 * 8] = 1;
  return;
}

