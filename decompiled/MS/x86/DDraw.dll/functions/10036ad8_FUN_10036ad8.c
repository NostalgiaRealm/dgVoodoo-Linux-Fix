/*
 * FUN_10036ad8 at 10036ad8
 * bool __thiscall FUN_10036ad8(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * Address ranges: 10036ad8-10036b30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10036ad8(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_100611b4(this,(byte *)"%d x %d %c");
  if (iVar1 == 2) {
    bVar2 = true;
  }
  else {
    *param_3 = 1;
    iVar1 = FUN_100611b4(this,(byte *)"%d x %d @ %d %c");
    bVar2 = iVar1 == 3;
  }
  return bVar2;
}

