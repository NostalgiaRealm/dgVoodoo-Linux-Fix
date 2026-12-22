/*
 * FUN_1007c687 at 1007c687
 * int __stdcall FUN_1007c687(int param_1, uint param_2)
 * Address ranges: 1007c687-1007c88e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007c687(int param_1,uint param_2)

{
  void *this;
  uint *puVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  ushort in_FPUControlWord;
  uint local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  uVar7 = param_2;
  FUN_100038a1((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  local_8 = &local_c;
  local_c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_c = (uint)in_FPUControlWord;
  }
  this = (void *)(param_1 + -0x58e0);
  local_8 = (uint *)FUN_10004a6b(this,uVar7);
  if (-1 < (int)local_8) {
    local_10 = 0;
    iVar3 = *(int *)(*(int *)(param_1 + -0x56d0) + -4 + uVar7 * 4);
    puVar1 = (uint *)(iVar3 + 0x9334);
    local_14 = *puVar1;
    uVar7 = 0;
    if (local_14 != 0) {
      for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
      }
    }
    if (local_14 == 0) {
      local_10 = 0;
      do {
        local_10 = local_10 + 0x20;
        if (0xad < local_10) goto LAB_1007c887;
        local_14 = puVar1[local_10 >> 5];
        uVar7 = 0;
        if (local_14 != 0) {
          for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      } while (local_14 == 0);
    }
LAB_1007c748:
    pbVar4 = (byte *)((int)&local_14 + ((int)uVar7 >> 3));
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
    iVar6 = uVar7 + local_10;
    while (uVar5 = local_10, iVar6 != -1) {
      FUN_1007b791(this,iVar6,*(float *)(iVar3 + 8 + iVar6 * 4));
      uVar7 = 0;
      bVar8 = local_14 != 0;
      if (bVar8) {
        for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      while( true ) {
        if (bVar8) goto LAB_1007c748;
        local_10 = uVar5 + 0x20;
        if (0xad < local_10) break;
        local_14 = puVar1[local_10 >> 5];
        uVar7 = 0;
        bVar8 = local_14 != 0;
        uVar5 = local_10;
        if (bVar8) {
          for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      }
LAB_1007c887:
      iVar6 = -1;
    }
    iVar6 = 0;
    sVar2 = *(short *)(iVar3 + 0x8a54);
    while (sVar2 != -1) {
      uVar7 = (uint)*(ushort *)(iVar3 + 0x8a54 + iVar6 * 4);
      FUN_1007d42a(this,uVar7,(undefined4 *)(uVar7 * 0x10 + iVar3 + 0x4a54),
                   *(ushort *)(iVar3 + 0x8a56 + iVar6 * 4) - uVar7);
      iVar6 = iVar6 + 1;
      sVar2 = *(short *)(iVar3 + 0x8a54 + iVar6 * 4);
    }
    iVar6 = 0;
    sVar2 = *(short *)(iVar3 + 0x9258);
    while (sVar2 != -1) {
      uVar7 = (uint)*(ushort *)(iVar3 + 0x9258 + iVar6 * 4);
      FUN_1007d3ca(this,uVar7,(undefined4 *)(uVar7 * 0x10 + iVar3 + 0x49d4),
                   *(ushort *)(iVar3 + 0x925a + iVar6 * 4) - uVar7);
      iVar6 = iVar6 + 1;
      sVar2 = *(short *)(iVar3 + 0x9258 + iVar6 * 4);
    }
    if (*(char *)(iVar3 + 0x93a1) != '\0') {
      FUN_1007d51e(this,*(undefined4 **)(iVar3 + 0x49b0));
    }
    if (*(char *)(iVar3 + 0x93a0) != '\0') {
      FUN_1007d718(this,*(uint *)(iVar3 + 0x49ac));
    }
  }
  FUN_100038ea((char *)((int)&param_2 + 3));
  return (int)local_8;
}

