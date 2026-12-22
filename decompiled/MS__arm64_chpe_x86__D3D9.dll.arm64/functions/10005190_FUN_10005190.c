/*
 * FUN_10005190 at 10005190
 * undefined FUN_10005190(void)
 * Address ranges: 10005190-100053e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005190(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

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
  (&DAT_10196504)[param_2 * 0x46] = param_3[1];
  *(undefined8 *)(&DAT_101964fc + param_2 * 0x8c) = uVar11;
  (&DAT_1019650c)[param_2 * 0x46] = param_3[2];
  (&DAT_10196514)[param_2 * 0x8c] = *(undefined4 *)(param_3 + 3);
  uVar11 = *param_4;
  iVar10 = param_2 * 0x230;
  *(undefined8 *)(iVar10 + 0x10196520) = param_4[1];
  *(undefined8 *)(&DAT_10196518 + iVar10) = uVar11;
  uVar11 = param_4[2];
  (&DAT_10196572)[iVar8] = 1;
  *(undefined8 *)(&DAT_10196528 + iVar10) = uVar11;
  iVar10 = *(int *)(DAT_10195ad0 + 0x780);
  if ((iVar10 == 6 || iVar10 < 3) || 8 < iVar10) {
    (*(code *)PTR_FUN_10191274)(&DAT_10196530 + param_2 * 0x230);
  }
  else {
    uVar1 = *(uint *)(&DAT_10196518 + iVar8);
    uVar2 = *(uint *)(&DAT_1019651c + iVar8);
    uVar12 = *(uint *)(DAT_10195ad0 + 0x81a);
    uVar3 = *(uint *)(DAT_10195ad0 + 0x81e);
    uVar7 = *(uint *)(DAT_10195ad0 + 0x816);
    uVar6 = *(uint *)(DAT_10195ad0 + 0x812);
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
            uVar11 = SoftwareBreakpoint(0xf004,0x100052a4);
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
    (*(code *)PTR_FUN_10191270)(&DAT_10196530 + param_2 * 0x230,uVar6,uVar7,iVar10,iVar8);
  }
  if (*(uint *)((int)param_3 + 0x14) == 8) {
    uVar13 = 0x29;
  }
  else {
    uVar13 = 0;
    pcVar4 = (&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100];
    if (*pcVar4 != -1) {
      iVar10 = 0;
      do {
        if ((uint)*(byte *)((byte)pcVar4[iVar10] + 0x10185828) == *(uint *)((int)param_3 + 0x14)) {
          uVar13 = *(undefined4 *)(&DAT_10185860 + (uint)(byte)pcVar4[iVar10] * 4);
          break;
        }
        iVar10 = iVar10 + 1;
      } while (pcVar4[iVar10] != -1);
    }
  }
  *(undefined4 *)(&DAT_10195f70 + param_2 * 0x20) = uVar13;
  (&DAT_10195f74)[param_2 * 0x20] = 1;
  return;
}

