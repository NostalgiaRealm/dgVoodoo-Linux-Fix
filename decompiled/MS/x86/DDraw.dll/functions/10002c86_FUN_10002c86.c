/*
 * FUN_10002c86 at 10002c86
 * undefined __stdcall FUN_10002c86(void)
 * Address ranges: 10002c86-10002ed9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002c86(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  LONG *pLVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  LONG *pLVar12;
  uint *puVar13;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint auStack_1a4 [3];
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  tagMONITORINFO atStack_180 [9];
  HMONITOR pHStack_18;
  
  cVar2 = (**(code **)(*DAT_1006c21c + 8))();
  if (cVar2 != '\0') {
    iVar6 = 0;
    iVar10 = 0x20;
    do {
      bVar3 = FUN_10002869(*(HMONITOR *)((int)&DAT_1006c408 + iVar6),(LPMONITORINFO)0x0);
      (&DAT_1006c4a0)[iVar6] = bVar3;
      if (!bVar3 && *(int *)((int)&DAT_1006c2b0 + iVar6) == 0) {
        FUN_10061abc((int *)((int)&DAT_1006c2b0 + iVar6),0,0x230);
      }
      iVar6 = iVar6 + 0x230;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    auStack_1a4[2] = (**(code **)(*DAT_1006c21c + 0x34))();
    uVar7 = 0;
    bVar3 = auStack_1a4[2] != 0;
    uStack_1ac = 0;
    while (bVar3) {
      auStack_1a4[0] = uVar7;
      auStack_1a4[1] = (**(code **)(*DAT_1006c21c + 0x40))(uVar7);
      uVar5 = 0;
      if (auStack_1a4[1] != 0) {
        do {
          if (((0x1f < uStack_1ac) ||
              ((*(uint *)(DAT_1006c210 + 0x953) & 1 << ((byte)uStack_1ac & 0x1f)) != 0)) &&
             ((*(int *)(DAT_1006c210 + 0x76c) == 0 || (*(int *)(DAT_1006c210 + 0x76c) - 1U == uVar5)
              ))) {
            uStack_1b4 = (**(code **)(*DAT_1006c21c + 0x38))(uVar7);
            (**(code **)(*DAT_1006c21c + 0x44))(&atStack_180[0].dwFlags,uVar7,uVar5);
            uVar11 = 0;
            do {
              if (((uStack_1b0 == (&DAT_1006c2c0)[uVar11 * 0x8c]) &&
                  (uVar5 == (&DAT_1006c2c4)[uVar11 * 0x8c])) &&
                 (bVar3 = FUN_10002869((HMONITOR)(&DAT_1006c408)[uVar11 * 0x8c],(LPMONITORINFO)0x0),
                 bVar3)) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0x20);
            if ((uVar11 == 0x20) && (bVar3 = FUN_10002869(pHStack_18,atStack_180), bVar3)) {
LAB_10002df4:
              if (uStack_1b4 < 0x20) {
                if ((&DAT_1006c408)[uStack_1b4 * 0x8c] != 0) goto code_r0x10002def;
                (**(code **)(*DAT_1006c21c + 0xc))(auStack_198,uStack_1b0,uVar5);
                *(uint *)((int)&DAT_1006c2c0 + uStack_1b4) = uStack_1b0;
                *(undefined4 *)((int)&DAT_1006c2b0 + uStack_1b4) = 0;
                pLVar8 = &atStack_180[0].rcWork.right;
                pLVar12 = (LONG *)(&DAT_1006c2c8 + uStack_1b4);
                for (iVar10 = 0x53; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *pLVar12 = *pLVar8;
                  pLVar8 = pLVar8 + 1;
                  pLVar12 = pLVar12 + 1;
                }
                *(undefined4 *)((int)&DAT_1006c2b4 + uStack_1b4) = 0;
                *(undefined4 *)(&DAT_1006c488 + uStack_1b4) = 0;
                puVar9 = auStack_1a4;
                puVar13 = (uint *)(&DAT_1006c414 + uStack_1b4);
                for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar13 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar13 = puVar13 + 1;
                }
                *(undefined4 *)(&DAT_1006c48c + uStack_1b4) = 0;
                *(undefined4 *)(&DAT_1006c470 + uStack_1b4) = uStack_188;
                *(uint *)((int)&DAT_1006c2c4 + uStack_1b4) = uVar5;
                *(undefined4 *)(&DAT_1006c480 + uStack_1b4) = 1;
                *(undefined4 *)(&DAT_1006c484 + uStack_1b4) = 1;
                *(undefined4 *)(&DAT_1006c474 + uStack_1b4) = uStack_184;
                (&DAT_1006c4a0)[uStack_1b4] = 1;
                piVar1 = DAT_1006c21c;
                (&DAT_1006c4a1)[uStack_1b4] = (byte)atStack_180[0].rcWork.top & 1;
                *(DWORD *)(&DAT_1006c478 + uStack_1b4) = atStack_180[0].cbSize;
                (&DAT_1006c4a2)[uStack_1b4] = 0;
                *(LONG *)(&DAT_1006c47c + uStack_1b4) = atStack_180[0].rcMonitor.left;
                uVar4 = (**(code **)(*piVar1 + 0x3c))(uStack_1b0);
                (&DAT_1006c4a3)[uStack_1b4 * 0x230] = uVar4;
                uVar7 = uStack_1b0;
              }
            }
          }
          uStack_1ac = uStack_1ac + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < auStack_1a4[1]);
      }
      uVar7 = uVar7 + 1;
      bVar3 = uVar7 < auStack_1a4[2];
    }
  }
  return;
code_r0x10002def:
  uStack_1b4 = uStack_1b4 + 1;
  goto LAB_10002df4;
}

