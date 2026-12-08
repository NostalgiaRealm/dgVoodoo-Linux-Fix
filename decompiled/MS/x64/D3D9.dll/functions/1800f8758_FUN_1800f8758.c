/*
 * FUN_1800f8758 at 1800f8758
 * undefined __fastcall FUN_1800f8758(undefined8 * param_1)
 * Address ranges: 1800f8758-1800f879b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f8758(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(param_1 + 0xd);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1800f8a00((longlong)param_1,'\0');
      FUN_1800f841c((longlong)param_1);
      FUN_1800f8654(param_1);
      FUN_1800fc3d0(param_1);
    }
  }
  return;
}

