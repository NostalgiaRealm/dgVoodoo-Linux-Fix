/*
 * FUN_1000ba63 at 1000ba63
 * undefined4 __thiscall FUN_1000ba63(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1000ba63-1000ba93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000ba63(void *this,undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar4;
  uint uVar3;
  
  iVar2 = (**(code **)(*(int *)this + 100))();
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = FUN_1000ba0e(this);
    uVar3 = CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      uVar4 = (*(code *)**(undefined4 **)this)(param_1,param_2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

