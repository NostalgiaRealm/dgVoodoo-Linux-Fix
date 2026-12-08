/*
 * FUN_10082ee3 at 10082ee3
 * bool __thiscall FUN_10082ee3(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * Address ranges: 10082ee3-10082f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10082ee3(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_100ae2c0(this,(byte *)"%d x %d %c");
  if (iVar1 == 2) {
    bVar2 = true;
  }
  else {
    *param_3 = 1;
    iVar1 = FUN_100ae2c0(this,(byte *)"%d x %d @ %d %c");
    bVar2 = iVar1 == 3;
  }
  return bVar2;
}

