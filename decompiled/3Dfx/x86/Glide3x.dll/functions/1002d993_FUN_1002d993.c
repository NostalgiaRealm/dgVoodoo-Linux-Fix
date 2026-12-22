/*
 * FUN_1002d993 at 1002d993
 * undefined1 __thiscall FUN_1002d993(void * this, undefined4 param_1, uint param_2)
 * Address ranges: 1002d993-1002daaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1002d993(void *this,undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  SIZE_T SVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  iVar4 = FUN_1002dab0(this,(undefined4 *)(*(int *)((int)this + 0x34) + 0x1000),param_2);
  if (iVar4 == -1) {
    return 0;
  }
  uVar11 = 0;
  iVar12 = *(int *)((int)this + 0x54) * 0x1c +
           *(int *)(*(int *)((int)this + 0x50) * 0x10 + 4 + *(int *)((int)this + 0x5c));
  bVar13 = *(int *)(iVar12 + 0x14) == 0;
  if (*(int *)(iVar12 + 0x14) != 0) {
    do {
      pbVar5 = (byte *)(*(int *)(*(int *)(iVar12 + 0x10) + uVar11 * 8) + *(int *)((int)this + 0x44))
      ;
      pbVar9 = (byte *)(iVar4 + *(int *)((int)this + 0x44));
      do {
        bVar1 = *pbVar5;
        bVar13 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_1002da0b:
          uVar6 = -(uint)bVar13 | 1;
          goto LAB_1002da10;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar13 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_1002da0b;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_1002da10:
      if (uVar6 == 0) {
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (-1 - param_2);
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(iVar12 + 0x14));
    bVar13 = uVar11 == *(uint *)(iVar12 + 0x14);
  }
  uVar10 = 1;
  if (bVar13) {
    iVar2 = *(int *)(iVar12 + 0x18);
    if (*(int *)(iVar12 + 0x14) == iVar2) {
      uVar6 = 0x10;
      if (iVar2 != 0) {
        uVar6 = iVar2 * 2;
      }
      SVar7 = (SIZE_T)((ulonglong)uVar6 * 8);
      if ((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) {
        SVar7 = 0xffffffff;
      }
      puVar8 = (undefined4 *)FUN_10052db3(SVar7);
      if (puVar8 == (undefined4 *)0x0) {
        uVar10 = 0;
        goto LAB_1002daa0;
      }
      FUN_100537e0(puVar8,*(undefined4 **)(iVar12 + 0x10),*(int *)(iVar12 + 0x18) << 3);
      thunk_FUN_10052d96(*(LPVOID *)(iVar12 + 0x10));
      *(undefined4 **)(iVar12 + 0x10) = puVar8;
      *(uint *)(iVar12 + 0x18) = uVar6;
    }
    iVar2 = *(int *)(iVar12 + 0x14);
    iVar3 = *(int *)(iVar12 + 0x10);
    *(int *)(iVar3 + iVar2 * 8) = iVar4;
    uVar10 = 1;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = 0xffffffff;
    *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + 1;
  }
LAB_1002daa0:
  *(uint *)((int)this + 0x58) = uVar11;
  return uVar10;
}

