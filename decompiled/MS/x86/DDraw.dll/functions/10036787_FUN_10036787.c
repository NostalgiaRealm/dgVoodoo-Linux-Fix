/*
 * FUN_10036787 at 10036787
 * undefined1 __thiscall FUN_10036787(void * this, int * param_1)
 * Address ranges: 10036787-100367d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10036787(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 uVar3;
  void *local_c;
  undefined4 uStack_8;
  
  local_c = this;
  uStack_8 = this;
  FUN_10023f62((int)&uStack_8 + 3);
  local_c = *(void **)((int)this + 0xfc);
  if (local_c != (void *)0x0) {
    puVar1 = (undefined4 *)FUN_100367d5((uint *)&local_c);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_10036582((void *)*puVar1,this,extraout_ECX,param_1);
      uVar3 = (undefined1)uVar2;
      goto LAB_100367c7;
    }
  }
  uVar3 = 0;
LAB_100367c7:
  FUN_10023f90();
  return uVar3;
}

