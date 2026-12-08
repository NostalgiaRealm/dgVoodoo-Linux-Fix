/*
 * FUN_10022fdf at 10022fdf
 * undefined4 * __thiscall FUN_10022fdf(void * this, undefined4 param_1)
 * Address ranges: 10022fdf-10023053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10022fdf(void *this,undefined4 param_1)

{
  undefined4 *this_00;
  undefined4 *puVar1;
  int *piVar2;
  
  this_00 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 8) = 0;
  *this_00 = 0;
  FUN_10061055((int *)((int)this + 0xc),0,0x38);
  puVar1 = (undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x44) = param_1;
  *(undefined ***)this = &PTR_FUN_100642dc;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x5c) = 0;
  FUN_1002358a(this_00,&DAT_10062560,(int)puVar1);
  FUN_1002358a(this_00,&DAT_10062420,(int)puVar1);
  piVar2 = *(int **)((int)this + 0x44);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return this;
}

