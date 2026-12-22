/*
 * FUN_100b5ee1 at 100b5ee1
 * undefined __thiscall FUN_100b5ee1(void * this, int param_1, int param_2)
 * Address ranges: 100b5ee1-100b5f16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100b5ee1(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x40;
  do {
    if (param_2 == *(int *)((int)this + iVar1 + 0x604 + param_1 * 0x1510)) {
      *(undefined4 *)((int)this + iVar1 + 0x604 + param_1 * 0x1510) = 0;
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

