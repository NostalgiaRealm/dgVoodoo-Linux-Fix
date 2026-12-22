/*
 * FUN_1003624d at 1003624d
 * undefined1 __thiscall FUN_1003624d(void * this, int * param_1)
 * Address ranges: 1003624d-1003629a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1003624d(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 uVar3;
  void *local_c;
  undefined4 uStack_8;
  
  local_c = this;
  uStack_8 = this;
  FUN_10023800((int)&uStack_8 + 3);
  local_c = *(void **)((int)this + 0xfc);
  if (local_c != (void *)0x0) {
    puVar1 = (undefined4 *)FUN_1003629b((uint *)&local_c);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_10036046((void *)*puVar1,this,extraout_ECX,param_1);
      uVar3 = (undefined1)uVar2;
      goto LAB_1003628d;
    }
  }
  uVar3 = 0;
LAB_1003628d:
  FUN_1002382e();
  return uVar3;
}

