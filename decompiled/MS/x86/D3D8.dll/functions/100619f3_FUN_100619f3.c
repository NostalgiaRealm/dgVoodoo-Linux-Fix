/*
 * FUN_100619f3 at 100619f3
 * undefined __thiscall FUN_100619f3(void * this, int param_1, int param_2)
 * Address ranges: 100619f3-10061a44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_100619f3(void *this,int param_1,int param_2)

{
  int *piVar1;
  int local_1004 [1023];
  undefined4 uStack_8;
  
  uStack_8 = 0x10061a00;
  FUN_10077a76(param_2,local_1004);
  piVar1 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
  (**(code **)(*piVar1 + 0xc0))
            (piVar1,*(undefined4 *)((int)this + param_1 * 4 + 0x1cffc),0,0,local_1004,0x400,0x400);
  return;
}

