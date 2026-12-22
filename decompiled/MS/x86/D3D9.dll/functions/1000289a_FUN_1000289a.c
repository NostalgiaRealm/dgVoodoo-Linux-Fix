/*
 * FUN_1000289a at 1000289a
 * undefined4 __thiscall FUN_1000289a(void * this, int param_1)
 * Address ranges: 1000289a-100028c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000289a(void *this,int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int extraout_ECX;
  
  puVar1 = FUN_10003685(this,param_1);
  uVar2 = *(undefined4 *)(puVar1 + 200);
  if ((*(int *)(extraout_ECX + 8) == 0) || (*(int *)(extraout_ECX + 8) == 1)) {
    uVar2 = *(undefined4 *)(DAT_100e0a74 + 0x94b);
  }
  return uVar2;
}

