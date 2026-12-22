/*
 * FUN_1004096b at 1004096b
 * undefined __thiscall FUN_1004096b(void * this, int param_1)
 * Address ranges: 1004096b-10040a2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004096b(void *this,int param_1)

{
  char *pcVar1;
  byte extraout_DL;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte local_1e4 [4];
  uint auStack_1e0 [118];
  void *local_8;
  
  puVar4 = (undefined4 *)0x0;
  local_8 = this;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_1 + 0x9c + (int)puVar4);
      pcVar1 = FUN_1005e1db(CONCAT31((int3)((uint)param_1 >> 8),
                                     *(undefined1 *)(param_1 + 0x19 + uVar3 * 8)));
      *(char **)(local_1e4 + iVar2) = pcVar1;
      *(uint *)((int)auStack_1e0 + iVar2) = extraout_DL & 0xf;
      *(undefined4 *)((int)auStack_1e0 + iVar2 + 4) =
           *(undefined4 *)(&DAT_100b3a6c + (uint)*(byte *)(param_1 + 0x18 + uVar3 * 8) * 4);
      *(int *)((int)auStack_1e0 + iVar2 + 8) = (int)*(char *)(param_1 + 0x14 + uVar3 * 8);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      *(uint *)((int)auStack_1e0 + iVar2 + 0xc) = (uint)*(byte *)(param_1 + 0x17 + uVar3 * 8) << 2;
      *(undefined4 *)((int)auStack_1e0 + iVar2 + 0x10) = 0;
      *(undefined4 *)((int)auStack_1e0 + iVar2 + 0x14) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (puVar4 < *(undefined4 **)(param_1 + 8));
  }
  FUN_1009c969((void *)(*(int *)((int)local_8 + 8) * 0x1700 + *(int *)((int)local_8 + 4) + 0x1d30),
               local_1e4,puVar4);
  return;
}

