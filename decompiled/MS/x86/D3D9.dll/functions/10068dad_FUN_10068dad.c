/*
 * FUN_10068dad at 10068dad
 * undefined __fastcall FUN_10068dad(uint param_1)
 * Address ranges: 10068dad-10068e89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10068dad(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  uVar6 = 0;
  puVar1 = (uint *)(param_1 + 0x70);
  *puVar1 = 0;
  local_c = param_1;
  do {
    FUN_10068e8a(*(uint *)(*(int *)(param_1 + 4) + 0x4850 + uVar6 * 4),
                 (char *)(param_1 + 0x14 + uVar6),(int)puVar1);
    FUN_10068e8a(*(uint *)(*(int *)(param_1 + 4) + 0x4880 + uVar6 * 4),
                 (char *)(param_1 + 0x20 + uVar6),(int)&local_8);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xc);
  uVar6 = ~local_8 & 0xfff;
  uVar4 = ~*puVar1 & 0xfff;
  local_8 = uVar6;
  local_c = uVar4;
  uVar7 = 0;
  do {
    if ((*(int *)(*(int *)(param_1 + 4) + 0x4850 + uVar7 * 4) != -1) &&
       (*(char *)(uVar7 + 0x14 + param_1) == -2)) {
      uVar2 = 0;
      if (uVar4 != 0) {
        for (; (uVar4 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      if (uVar4 == 0) {
        uVar5 = 0xff;
      }
      else {
        pbVar3 = (byte *)((int)&local_c + ((int)uVar2 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
        uVar5 = (undefined1)uVar2;
        uVar4 = local_c;
      }
      *(undefined1 *)(uVar7 + 0x14 + param_1) = uVar5;
    }
    if ((*(int *)(*(int *)(param_1 + 4) + 0x4880 + uVar7 * 4) != -1) &&
       (*(char *)(uVar7 + 0x20 + param_1) == -2)) {
      uVar2 = 0;
      if (uVar6 != 0) {
        for (; (uVar6 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      if (uVar6 == 0) {
        uVar5 = 0xff;
      }
      else {
        pbVar3 = (byte *)((int)&local_8 + ((int)uVar2 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
        uVar5 = (undefined1)uVar2;
        uVar6 = local_8;
      }
      *(undefined1 *)(uVar7 + 0x20 + param_1) = uVar5;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xc);
  *puVar1 = ~*puVar1 & 0x7ff;
  return;
}

