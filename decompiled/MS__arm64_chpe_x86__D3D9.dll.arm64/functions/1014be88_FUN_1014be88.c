/*
 * FUN_1014be88 at 1014be88
 * undefined FUN_1014be88(void)
 * Address ranges: 1014be88-1014c1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1014be88(undefined8 param_1,int param_2,byte *param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar4 = 0xffffffff;
  uVar9 = 0;
  uVar8 = -(uint)((*param_3 & 1) != 0);
  do {
    while( true ) {
      if (uVar8 != 0xffffffff && (uint)(param_4 << 3) <= uVar8 || uVar4 != 0xffffffff) {
        return uVar4;
      }
      if (uVar8 == 0xffffffff) break;
      uVar6 = -1 << (ulonglong)(uVar8 & 0x1f);
      uVar7 = uVar8 & 0xffffffe0;
      for (puVar1 = (uint *)(param_3 + (uVar8 >> 5) * 4); puVar1 < param_3 + param_4;
          puVar1 = puVar1 + 1) {
        uVar6 = (*puVar1 & uVar6 & 0xaaaaaaaa) >> 1 | (*puVar1 & uVar6 & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = (uint)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
        if ((1 - (uVar6 >> 5) & 0xff) != 0) {
          uVar7 = uVar6 + uVar7;
          break;
        }
        uVar7 = uVar7 + 0x20;
        uVar6 = 0xffffffff;
      }
      uVar9 = (ulonglong)uVar7;
      if (param_5 + 0x1f >> 5 <= uVar7 - uVar8) {
        uVar6 = uVar8 << 5;
        puVar1 = (uint *)(param_2 + uVar7 * 4);
        uVar5 = uVar6;
        if ((*(byte *)(param_2 + uVar8 * 4) & 1) != 0) {
          uVar5 = 0xffffffff;
        }
LAB_1014bf54:
        if (uVar5 == 0xffffffff || uVar5 < uVar7 << 5) {
          if (uVar5 == 0xffffffff) goto LAB_1014bfd8;
          uVar8 = -1 << (ulonglong)(uVar5 & 0x1f);
          uVar6 = uVar5 & 0xffffffe0;
          for (puVar2 = (uint *)(param_2 + (uVar5 >> 5) * 4); puVar2 < puVar1; puVar2 = puVar2 + 1)
          {
            uVar8 = (*puVar2 & uVar8 & 0xaaaaaaaa) >> 1 | (*puVar2 & uVar8 & 0x55555555) << 1;
            uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
            uVar8 = (uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
            if ((1 - (uVar8 >> 5) & 0xff) != 0) {
              uVar6 = uVar8 + uVar6;
              break;
            }
            uVar6 = uVar6 + 0x20;
            if ((param_5 != 0) && (param_5 < uVar6 - uVar5)) break;
            uVar8 = 0xffffffff;
          }
          if (param_5 <= uVar6 - uVar5) {
            uVar8 = uVar5 + param_5;
            if (uVar5 < uVar8) {
              uVar4 = uVar5;
              do {
                uVar7 = -1 << (ulonglong)(uVar4 & 0x1f);
                uVar6 = uVar4 >> 5;
                uVar4 = (uVar4 & 0xffffffe0) + 0x20;
                puVar1 = (uint *)(param_2 + uVar6 * 4);
                if (uVar8 < uVar4) {
                  uVar7 = 0xffffffffU >> (ulonglong)(0x20 - uVar8 & 0x1f) & uVar7;
                }
                *puVar1 = *puVar1 | uVar7;
              } while (uVar4 < uVar8);
            }
            uVar4 = uVar5 + 0x1f >> 5;
            uVar7 = uVar8 >> 5;
            if (uVar4 < uVar7) {
              do {
                uVar6 = -1 << (ulonglong)(uVar4 & 0x1f);
                uVar3 = uVar4 >> 5;
                uVar4 = (uVar4 & 0xffffffe0) + 0x20;
                if (uVar7 < uVar4) {
                  uVar6 = 0xffffffffU >> (ulonglong)(0x20 - uVar7 & 0x1f) & uVar6;
                }
                *(uint *)(param_3 + uVar3 * 4) = *(uint *)(param_3 + uVar3 * 4) | uVar6;
              } while (uVar4 < uVar7);
            }
            uVar4 = uVar7 - 1;
            if ((uVar8 & 0x1f) != 0) {
              uVar4 = uVar7;
            }
            uVar6 = 1 << (ulonglong)(uVar5 >> 5 & 0x1f);
            uVar7 = *(uint *)(param_3 + (uVar5 >> 10) * 4);
            uVar8 = uVar7 & (uVar6 ^ 0xffffffff);
            if (*(int *)(param_2 + (uVar5 >> 5) * 4) == -1) {
              uVar8 = uVar7 | uVar6;
            }
            *(uint *)(param_3 + (uVar5 >> 10) * 4) = uVar8;
            uVar6 = 1 << (ulonglong)(uVar4 & 0x1f);
            uVar7 = *(uint *)(param_3 + (uVar4 >> 5) * 4);
            uVar8 = uVar7 & (uVar6 ^ 0xffffffff);
            if (*(int *)(param_2 + uVar4 * 4) == -1) {
              uVar8 = uVar7 | uVar6;
            }
            *(uint *)(param_3 + (uVar4 >> 5) * 4) = uVar8;
            uVar4 = uVar5;
            goto LAB_1014c140;
          }
          uVar5 = 0xffffffff;
          goto LAB_1014bf54;
        }
      }
LAB_1014c140:
      uVar8 = 0xffffffff;
    }
    uVar7 = -1 << (ulonglong)((uint)uVar9 & 0x1f);
    uVar8 = (uint)uVar9 & 0xffffffe0;
    for (puVar1 = (uint *)(param_3 + (int)(uVar9 >> 5) * 4); puVar1 < param_3 + param_4;
        puVar1 = puVar1 + 1) {
      uVar7 = uVar7 & (*puVar1 ^ 0xffffffff);
      uVar7 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      uVar7 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      if ((1 - (uVar7 >> 5) & 0xff) != 0) {
        uVar8 = uVar7 + uVar8;
        break;
      }
      uVar8 = uVar8 + 0x20;
      uVar7 = 0xffffffff;
    }
  } while( true );
LAB_1014bfd8:
  uVar8 = -1 << (ulonglong)(uVar6 & 0x1f);
  uVar5 = uVar6 & 0xffffffe0;
  for (puVar2 = (uint *)(param_2 + (uVar6 >> 5) * 4); puVar2 < puVar1; puVar2 = puVar2 + 1) {
    uVar8 = uVar8 & (*puVar2 ^ 0xffffffff);
    uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    uVar8 = (uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    if ((1 - (uVar8 >> 5) & 0xff) != 0) {
      uVar5 = uVar8 + uVar5;
      break;
    }
    uVar5 = uVar5 + 0x20;
    uVar8 = 0xffffffff;
  }
  goto LAB_1014bf54;
}

