/*
 * FUN_1003de00 at 1003de00
 * undefined __thiscall FUN_1003de00(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 1003de00-1003de7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003de00(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  longlong local_2c;
  undefined4 local_24;
  longlong local_1c;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_1003d65a((int)this);
  FUN_1003d74f((int)this);
  iVar1 = *(int *)((int)this + 0x910);
  piVar2 = *(int **)(*(int *)((int)this + 0x900) + 8);
  local_2c = (**(code **)(*piVar2 + 0x2c))(piVar2);
  local_2c = local_2c + (ulonglong)(uint)(iVar1 * 8);
  local_24 = param_1;
  local_1c = local_2c + 4;
  local_14 = param_2;
  local_c = 2;
  local_8 = 2;
  (**(code **)(**(int **)((int)this + 0x638) + 0x108))
            (*(int **)((int)this + 0x638),2,&local_2c,&local_c);
  return;
}

