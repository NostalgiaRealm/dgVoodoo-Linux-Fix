/*
 * FUN_1004a864 at 1004a864
 * undefined4 * __thiscall FUN_1004a864(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
 * Address ranges: 1004a864-1004a8e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_1004a864(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  void *this_01;
  
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x176c0);
  this_00 = (undefined4 *)FUN_1004f8df(0x48);
  if (this_00 != (undefined4 *)0x0) {
    FUN_1003a2b7(this_00,-(uint)(iVar1 != 0) & iVar1 + 0x520U,param_1,param_2);
    *this_00 = &PTR__scalar_deleting_destructor__10055010;
    this_00[0xe] = &PTR_LAB_10054ff8;
    this_00[0x10] = 0;
    this_00[0x11] = uVar2;
    bVar3 = FUN_1004f034(this_01,param_3,param_4);
    if (bVar3) goto LAB_1004a8d4;
    FUN_1004efec(this_00);
    FUN_1004f8f6(this_00);
  }
  this_00 = (undefined4 *)0x0;
LAB_1004a8d4:
  puVar4 = this_00 + 0xe;
  if (this_00 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}

