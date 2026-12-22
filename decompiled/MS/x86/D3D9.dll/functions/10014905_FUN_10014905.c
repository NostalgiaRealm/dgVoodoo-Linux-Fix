/*
 * FUN_10014905 at 10014905
 * undefined __thiscall FUN_10014905(void * this, int param_1)
 * Address ranges: 10014905-10014947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10014905(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 100) != 0) {
    do {
      uVar3 = 0;
      if (*(short *)((int)this + 0x30) != 0) {
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          *(undefined4 *)(*(int *)(*(int *)(uVar2 * 0x40 + param_1 + iVar1) + 4) + 0xb0) = 0;
        } while (uVar3 < *(ushort *)((int)this + 0x30));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 100));
  }
  return;
}

