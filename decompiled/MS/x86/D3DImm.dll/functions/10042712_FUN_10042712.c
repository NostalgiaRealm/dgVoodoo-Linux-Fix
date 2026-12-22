/*
 * FUN_10042712 at 10042712
 * int __thiscall FUN_10042712(void * this, uint param_1)
 * Address ranges: 10042712-10042884
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10042712(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  ushort in_FPUControlWord;
  uint local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  BVar6 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar6 == 0) {
    FUN_1003c823();
  }
  local_8 = &local_c;
  local_c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_c = (uint)in_FPUControlWord;
  }
  local_8 = (uint *)FUN_1000758c(this,param_1);
  if (-1 < (int)local_8) {
    iVar2 = *(int *)(*(int *)((int)this + 0x214) + -4 + param_1 * 4);
    local_10 = 0;
    puVar1 = (uint *)(iVar2 + 0xa50);
    local_14 = *puVar1;
    while( true ) {
      uVar7 = 0;
      if (local_14 != 0) {
        for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      if (local_14 != 0) goto LAB_100427be;
      local_10 = local_10 + 0x20;
      if (7 < local_10) break;
      local_14 = puVar1[local_10 >> 5];
    }
LAB_1004287d:
    iVar8 = -1;
    while (uVar5 = local_10, iVar8 != -1) {
      piVar3 = *(int **)((int)this + iVar8 * 4 + 0x14f4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      piVar3 = *(int **)(iVar2 + 0x9fc + iVar8 * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      *(undefined4 *)(iVar2 + 0x9dc + iVar8 * 4) = *(undefined4 *)((int)this + iVar8 * 4 + 0x14d4);
      *(undefined4 *)(iVar2 + 0x9fc + iVar8 * 4) = *(undefined4 *)((int)this + iVar8 * 4 + 0x14f4);
      uVar7 = 0;
      bVar9 = local_14 != 0;
      if (bVar9) {
        for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      while (!bVar9) {
        local_10 = uVar5 + 0x20;
        if (7 < local_10) goto LAB_1004287d;
        local_14 = puVar1[local_10 >> 5];
        uVar7 = 0;
        bVar9 = local_14 != 0;
        uVar5 = local_10;
        if (bVar9) {
          for (; (local_14 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      }
LAB_100427be:
      pbVar4 = (byte *)((int)&local_14 + ((int)uVar7 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
      iVar8 = local_10 + uVar7;
    }
    (**(code **)(**(int **)((int)this + 0x14) + 0x80))(iVar2,*(undefined4 *)(iVar2 + 4));
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return (int)local_8;
}

