/*
 * FUN_1004e06c at 1004e06c
 * undefined __thiscall FUN_1004e06c(void * this, int param_1, int param_2)
 * Address ranges: 1004e06c-1004e13c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004e06c(void *this,int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint extraout_EDX;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte local_70c [4];
  uint auStack_708 [448];
  void *local_8;
  
  puVar6 = (undefined4 *)0x0;
  local_8 = this;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      uVar5 = (uint)*(byte *)(param_1 + 0x214 + (int)puVar6);
      pcVar2 = FUN_10073b67(CONCAT31((int3)((uint)this >> 8),
                                     *(undefined1 *)(param_1 + 0x19 + uVar5 * 8)));
      *(char **)(local_70c + iVar4) = pcVar2;
      *(uint *)((int)auStack_708 + iVar4) = extraout_EDX & 0xf;
      bVar1 = *(byte *)(param_1 + 0x18 + uVar5 * 8);
      iVar3 = (int)*(char *)(param_1 + 0x14 + uVar5 * 8);
      *(int *)((int)auStack_708 + iVar4 + 8) = iVar3;
      *(undefined4 *)((int)auStack_708 + iVar4 + 4) =
           *(undefined4 *)(&DAT_100d7048 + (uint)bVar1 * 4);
      *(uint *)((int)auStack_708 + iVar4 + 0xc) = (uint)*(byte *)(param_1 + 0x17 + uVar5 * 8) << 2;
      if (param_2 == 0) {
        this = (void *)0x0;
      }
      else {
        this = *(void **)(param_2 + iVar3 * 4);
      }
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      *(uint *)((int)auStack_708 + iVar4 + 0x10) = (uint)(this != (void *)0x0);
      *(void **)((int)auStack_708 + iVar4 + 0x14) = this;
      iVar4 = iVar4 + 0x1c;
    } while (puVar6 < *(undefined4 **)(param_1 + 8));
  }
  FUN_100bedb1((void *)(*(int *)((int)local_8 + 8) * 0x1700 + *(int *)((int)local_8 + 4) + 0x1d30),
               local_70c,puVar6);
  return;
}

