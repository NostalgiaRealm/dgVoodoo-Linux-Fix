/*
 * FUN_10027368 at 10027368
 * undefined FUN_10027368(void)
 * Address ranges: 10027368-100275f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027368(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_68 [8];
  int local_60 [5];
  uint local_4c;
  
  iVar9 = 0;
  do {
    iVar11 = iVar9 + param_1;
    if (((*(char *)(iVar11 + 0x1c1) != '\0') && (piVar1 = (int *)(iVar11 + 0x194), *piVar1 != 0)) &&
       ((*(byte *)(iVar11 + 0x1c2) & 1) != 0)) {
      puVar2 = (uint *)(iVar11 + 0x1c4);
      local_60[0] = 0;
      uVar7 = *puVar2;
      uVar8 = 0;
      uVar10 = uVar7;
      do {
        uVar5 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
        uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
        if ((1 - (uVar5 >> 5) & 0xff) != 0) {
          uVar3 = -1 << (ulonglong)(uVar5 + 1 & 0x1f);
          if (uVar5 == 0x1f) {
            uVar3 = 0;
          }
          iVar11 = uVar8 + uVar5;
          uVar10 = ~uVar10 & uVar3;
          uVar7 = uVar7 & uVar3;
          if (iVar11 != -1) goto LAB_10027474;
          break;
        }
        uVar8 = uVar8 + 0x20;
        if (uVar8 == 0x100) break;
        uVar7 = puVar2[uVar8 >> 5];
        uVar10 = 0;
        if (0x100 - uVar8 < 0x20) {
          uVar10 = 0xffffffff;
        }
        uVar10 = uVar7 | uVar10;
      } while (uVar8 < 0x100);
    }
LAB_100275a0:
    iVar9 = iVar9 + 0x120;
    if (iVar9 == 0x7e0) {
      return;
    }
  } while( true );
LAB_10027474:
  uVar5 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  if ((1 - (uVar5 >> 5) & 0xff) == 0) {
    uVar8 = uVar8 + 0x20;
    if (uVar8 != 0x100) {
      uVar7 = puVar2[uVar8 >> 5];
      uVar10 = 0;
      if (0x100 - uVar8 < 0x20) {
        uVar10 = 0xffffffff;
      }
      uVar10 = ~(uVar7 | uVar10);
      if (uVar8 < 0x100) goto LAB_10027474;
    }
    iVar6 = -1;
  }
  else {
    uVar3 = -1 << (ulonglong)(uVar5 + 1 & 0x1f);
    if (uVar5 == 0x1f) {
      uVar3 = 0;
    }
    uVar10 = uVar10 & uVar3;
    uVar7 = uVar7 & uVar3;
    iVar6 = uVar5 + uVar8;
  }
  if (iVar6 == -1) {
    iVar6 = iVar11;
  }
  if ((local_60[0] == 0) && (iVar4 = (*(code *)PTR_FUN_100b20fc)(*piVar1,local_60,0x1c), iVar4 == 0)
     ) goto LAB_100275a0;
  (*(code *)PTR_FUN_100b20f8)
            (*piVar1 + iVar11 * 0x8000,(iVar6 - iVar11) * 0x8000,local_4c | 0x100,auStack_68);
  while( true ) {
    if (0xff < uVar8) goto LAB_100275a0;
    uVar5 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
    uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
    if ((1 - (uVar5 >> 5) & 0xff) != 0) break;
    uVar8 = uVar8 + 0x20;
    if (uVar8 == 0x100) goto LAB_100275a0;
    uVar7 = puVar2[uVar8 >> 5];
    uVar10 = 0;
    if (0x100 - uVar8 < 0x20) {
      uVar10 = 0xffffffff;
    }
    uVar10 = ~(uVar7 | uVar10);
  }
  uVar3 = -1 << (ulonglong)(uVar5 + 1 & 0x1f);
  if (uVar5 == 0x1f) {
    uVar3 = 0;
  }
  iVar11 = uVar8 + uVar5;
  uVar7 = uVar7 & uVar3;
  uVar10 = uVar10 & uVar3;
  if (iVar11 == -1) goto LAB_100275a0;
  goto LAB_10027474;
}

