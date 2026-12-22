/*
 * FUN_1002fb56 at 1002fb56
 * undefined4 * __thiscall FUN_1002fb56(void * this, undefined4 * param_1, undefined4 param_2)
 * Address ranges: 1002fb56-1002fbe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002fb56(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_14 [16];
  
  if (*(char *)((int)this + 0x21) == '\0') {
    FUN_1002f374(*(int *)((int)this + 4));
  }
  else {
    FUN_1002f3e5(*(int *)((int)this + 4));
  }
  (**(code **)(*(int *)(**(int **)((int)this + 0x24) + 0x38) + 0x10))(param_1,param_2,0,0,0);
  if (param_1[3] == 0) {
    iVar2 = 0x1ad0;
    if (*(char *)((int)this + 0x21) == '\0') {
      iVar2 = 0x1a70;
    }
    FUN_1009f2e0((void *)(iVar2 + *(int *)((int)this + 0x10) * 0x1700 + *(int *)((int)this + 8)),
                 *(uint *)(**(int **)((int)this + 0x24) + 0x28));
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)(**(int **)((int)this + 0x24) + 0x38) + 0x10))
                       (local_14,param_2,0,0,0);
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1[3] = puVar1[3];
  }
  return param_1;
}

