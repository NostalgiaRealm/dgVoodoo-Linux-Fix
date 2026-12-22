/*
 * FUN_100093e3 at 100093e3
 * undefined4 * __thiscall FUN_100093e3(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, undefined4 param_7, int param_8, uint param_9)
 * Address ranges: 100093e3-1000945b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_100093e3(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,uint param_9)

{
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  
  this_00 = (void *)FUN_1006104a(0x184);
  if ((this_00 != (void *)0x0) &&
     (puVar2 = FUN_1000cb54(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,
                            param_5,param_8,param_9,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     puVar2 != (undefined4 *)0x0)) {
    bVar1 = FUN_1000bbc6(puVar2);
    if (bVar1) {
      return puVar2 + 0x22;
    }
    FUN_1000ccaf(puVar2);
    FUN_10061061(puVar2);
  }
  return (undefined4 *)0x0;
}

