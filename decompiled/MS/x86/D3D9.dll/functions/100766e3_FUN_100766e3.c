/*
 * FUN_100766e3 at 100766e3
 * undefined4 * __thiscall FUN_100766e3(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7, int param_8, uint param_9)
 * Address ranges: 100766e3-1007675b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100766e3(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7,int param_8,uint param_9)

{
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  
  this_00 = (void *)FUN_100d0a95(0x184);
  if ((this_00 != (void *)0x0) &&
     (puVar2 = FUN_10079fc7(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,
                            param_5,param_8,param_9,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     puVar2 != (undefined4 *)0x0)) {
    bVar1 = FUN_10079077(puVar2);
    if (bVar1) {
      return puVar2 + 0x22;
    }
    FUN_1007a122(puVar2);
    FUN_100d0aac(puVar2);
  }
  return (undefined4 *)0x0;
}

