/*
 * FUN_1000272d at 1000272d
 * undefined4 __thiscall FUN_1000272d(void * this, int param_1)
 * Address ranges: 1000272d-10002758
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000272d(void *this,int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int extraout_ECX;
  
  puVar1 = FUN_1000321d(this,param_1);
  uVar2 = *(undefined4 *)(puVar1 + 200);
  if ((*(int *)(extraout_ECX + 8) == 0) || (*(int *)(extraout_ECX + 8) == 1)) {
    uVar2 = *(undefined4 *)(DAT_100bc2b4 + 0x94b);
  }
  return uVar2;
}

