/*
 * FUN_1005089b at 1005089b
 * uint __stdcall FUN_1005089b(int param_1, byte * param_2, int param_3, uint param_4)
 * Address ranges: 1005089b-10050abc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005089b(int param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0xffffffff;
  uVar2 = -(uint)((*param_2 & 1) != 0);
  uVar4 = 0;
LAB_100508d6:
  do {
    if (((uVar2 != 0xffffffff) && ((uint)(param_3 << 3) <= uVar2)) || (local_8 != 0xffffffff)) {
      return local_8;
    }
    if (uVar2 != 0xffffffff) {
      uVar5 = -1 << ((byte)uVar2 & 0x1f);
      uVar4 = uVar2 & 0xffffffe0;
      for (puVar3 = (uint *)(param_2 + (uVar2 >> 5) * 4); puVar3 < param_2 + param_3;
          puVar3 = puVar3 + 1) {
        uVar5 = *puVar3 & uVar5;
        iVar1 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
          }
        }
        if (uVar5 != 0) {
          uVar4 = uVar4 + iVar1;
          break;
        }
        uVar4 = uVar4 + 0x20;
        uVar5 = 0xffffffff;
      }
      if (param_4 + 0x1f >> 5 <= uVar4 - uVar2) {
        uVar6 = uVar2 << 5;
        uVar5 = uVar6;
        if ((*(byte *)(param_1 + uVar2 * 4) & 1) != 0) {
          uVar5 = 0xffffffff;
        }
LAB_10050959:
        if (uVar5 == 0xffffffff) {
          uVar5 = uVar6 & 0xffffffe0;
          puVar3 = (uint *)(param_1 + (uVar6 >> 5) * 4);
          uVar2 = -1 << ((byte)uVar6 & 0x1f);
          if (puVar3 < (uint *)(param_1 + uVar4 * 4)) {
            do {
              uVar2 = ~*puVar3 & uVar2;
              iVar1 = 0;
              if (uVar2 != 0) {
                for (; (uVar2 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
                }
              }
              if (uVar2 != 0) {
                uVar5 = uVar5 + iVar1;
                break;
              }
              puVar3 = puVar3 + 1;
              uVar5 = uVar5 + 0x20;
              uVar2 = 0xffffffff;
            } while (puVar3 < (uint *)(param_1 + uVar4 * 4));
          }
          goto LAB_10050959;
        }
        if (uVar4 << 5 <= uVar5) goto LAB_10050a65;
        uVar6 = uVar5 & 0xffffffe0;
        puVar3 = (uint *)(param_1 + (uVar5 >> 5) * 4);
        uVar2 = -1 << ((byte)uVar5 & 0x1f);
        if (puVar3 < (uint *)(param_1 + uVar4 * 4)) {
          do {
            uVar2 = *puVar3 & uVar2;
            iVar1 = 0;
            if (uVar2 != 0) {
              for (; (uVar2 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
              }
            }
            if (uVar2 != 0) {
              uVar6 = uVar6 + iVar1;
              break;
            }
            uVar6 = uVar6 + 0x20;
            if ((param_4 != 0) && (param_4 < uVar6 - uVar5)) break;
            puVar3 = puVar3 + 1;
            uVar2 = 0xffffffff;
          } while (puVar3 < (uint *)(param_1 + uVar4 * 4));
        }
        if (uVar6 - uVar5 < param_4) {
          uVar5 = 0xffffffff;
          goto LAB_10050959;
        }
        FUN_10050693(param_1,(int)param_2,uVar5,uVar5 + param_4);
        local_8 = uVar5;
      }
LAB_10050a65:
      uVar2 = 0xffffffff;
      goto LAB_100508d6;
    }
    uVar5 = -1 << ((byte)uVar4 & 0x1f);
    uVar2 = uVar4 & 0xffffffe0;
    for (puVar3 = (uint *)(param_2 + (uVar4 >> 5) * 4); puVar3 < param_2 + param_3;
        puVar3 = puVar3 + 1) {
      uVar5 = ~*puVar3 & uVar5;
      iVar1 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
        }
      }
      if (uVar5 != 0) {
        uVar2 = uVar2 + iVar1;
        break;
      }
      uVar2 = uVar2 + 0x20;
      uVar5 = 0xffffffff;
    }
  } while( true );
}

