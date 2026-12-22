/*
 * FUN_1002f345 at 1002f345
 * undefined4 __thiscall FUN_1002f345(void * this, uint param_1)
 * Address ranges: 1002f345-1002f434
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002f345(void *this,uint param_1)

{
  void *this_00;
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  uint uVar3;
  uint uVar4;
  uint local_18 [3];
  undefined4 local_c;
  
  uVar4 = 0;
  this_00 = this;
  for (uVar3 = param_1; (this_00 != (void *)0x0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 0x110))
  {
    FUN_1002c481(this_00,uVar3);
    this_00 = *(void **)((int)this_00 + 0x110);
    uVar4 = uVar4 + 1;
  }
  uVar3 = 1;
  if (((*(uint *)((int)this + 0x154) & 0x20000) != 0) &&
     (uVar3 = uVar4, *(uint *)((int)this + 0x168) <= uVar4)) {
    uVar3 = *(uint *)((int)this + 0x168);
  }
  local_18[2] = *(undefined4 *)((int)this + 0x15c);
  local_c = *(undefined4 *)((int)this + 0x158);
  local_18[0] = 0;
  local_18[1] = 0;
  FUN_1002f0f6(this,param_1,uVar3,local_18,(RECT *)local_18);
  iVar2 = (uint)extraout_var << 8;
  for (; this != (void *)0x0; this = *(void **)((int)this + 0x110)) {
    FUN_1002c4e8(this,'\x01');
    iVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 0x34))();
    if ((char)iVar2 == '\0') {
      cVar1 = FUN_10031e09((int)this + 0x150);
      iVar2 = CONCAT31(extraout_var_00,cVar1);
      if ((cVar1 == '\0') && ((*(uint *)((int)this + 0x1b8) & 0x4000000) != 0)) {
        *(uint *)((int)this + 0x1b8) = *(uint *)((int)this + 0x1b8) & 0xfffff7ff | 0x10004000;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

