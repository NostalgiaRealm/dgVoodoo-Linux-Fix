/*
 * FUN_100815a5 at 100815a5
 * undefined4 * __thiscall FUN_100815a5(void * this, undefined4 * param_1, int * param_2, undefined4 param_3, byte param_4)
 * Address ranges: 100815a5-10081607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100815a5(void *this,undefined4 *param_1,int *param_2,undefined4 param_3,byte param_4)

{
  char cVar1;
  undefined4 *this_00;
  
  this_00 = FUN_10079830(*(int *)((int)this + 0xe4),0,0,(int)this + -8,param_1,0,0,param_3,param_4,0
                         ,0,*(undefined4 *)((int)this + 0x44),0,0);
  if (this_00 != (undefined4 *)0x0) {
    cVar1 = FUN_1000e71a(this_00,param_2);
    if (cVar1 == '\0') {
      FUN_10081261(this_00);
      FUN_100ad7ec(this_00);
      this_00 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      this_00[0x19] = this_00[0x19] + 1;
      UNLOCK();
    }
  }
  return this_00;
}

