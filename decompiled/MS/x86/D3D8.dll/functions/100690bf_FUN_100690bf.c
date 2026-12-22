/*
 * FUN_100690bf at 100690bf
 * undefined4 * __thiscall FUN_100690bf(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, undefined4 param_7, int param_8, uint param_9)
 * Address ranges: 100690bf-10069137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100690bf(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,uint param_9)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  this_00 = (void *)FUN_100ae355(0x1f0);
  if ((this_00 != (void *)0x0) &&
     (puVar1 = FUN_1006f832(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,
                            param_5,param_8,param_9,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_1006efb5(puVar1);
    if ((char)uVar2 != '\0') {
      return puVar1 + 0x30;
    }
    FUN_1006f979(puVar1);
    FUN_100ae36c(puVar1);
  }
  return (undefined4 *)0x0;
}

