/*
 * FUN_1006104c at 1006104c
 * undefined __thiscall FUN_1006104c(void * this, int param_1, int param_2)
 * Address ranges: 1006104c-1006109d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_1006104c(void *this,int param_1,int param_2)

{
  int *piVar1;
  int local_1004 [1023];
  undefined4 uStack_8;
  
  uStack_8 = 0x10061059;
  FUN_10077624(param_2,local_1004);
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf04) + 4);
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + param_1 * 4 + 0x1cfdc),0,0,local_1004,0x400,0x400);
  return;
}

