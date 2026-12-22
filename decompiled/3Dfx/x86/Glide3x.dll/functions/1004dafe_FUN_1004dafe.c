/*
 * FUN_1004dafe at 1004dafe
 * undefined4 * __thiscall FUN_1004dafe(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
 * Address ranges: 1004dafe-1004db7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1004dafe(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  void *this_01;
  
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x176c0);
  this_00 = (undefined4 *)FUN_10052d7f(0x48);
  if (this_00 != (undefined4 *)0x0) {
    FUN_1003d544(this_00,-(uint)(iVar1 != 0) & iVar1 + 0x520U,param_1,param_2);
    *this_00 = &PTR__scalar_deleting_destructor__10058228;
    this_00[0xe] = &PTR_LAB_10058210;
    this_00[0x10] = 0;
    this_00[0x11] = uVar2;
    bVar3 = FUN_1005236e(this_01,param_3,param_4);
    if (bVar3) goto LAB_1004db6e;
    FUN_10052326(this_00);
    FUN_10052d96(this_00);
  }
  this_00 = (undefined4 *)0x0;
LAB_1004db6e:
  puVar4 = this_00 + 0xe;
  if (this_00 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}

