/*
 * FUN_1009bf9e at 1009bf9e
 * undefined __thiscall FUN_1009bf9e(void * this, LPVOID param_1)
 * Address ranges: 1009bf9e-1009bff5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009bf9e(void *this,LPVOID param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x24;
    if (*(int *)((int)param_1 + iVar1 + 0x1c) != -1) {
      FUN_10097ba5(*(void **)((int)this + 0xc),*(uint *)((int)param_1 + iVar1 + 0x1c),1,(int *)0x0,0
                   ,0);
      FUN_1009cd47(*(void **)((int)this + 0x10),(uint *)((int)param_1 + iVar1 + 0x1c));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_100ad7ec(param_1);
  return;
}

