/*
 * FUN_100322f0 at 100322f0
 * undefined8 __thiscall FUN_100322f0(void * this, void * param_1, undefined4 * param_2, uint param_3, byte param_4)
 * Address ranges: 100322f0-10032376
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __thiscall
FUN_100322f0(void *this,void *param_1,undefined4 *param_2,uint param_3,byte param_4)

{
  int iVar1;
  undefined8 local_18;
  undefined4 *local_10;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xd9b8) + 0x1344);
  FUN_1009d387(param_1,(int *)&local_18,param_4 + 1,
               *(int *)(*(int *)(*(int *)((int)this + 0xd9b8) + 0x1340) + 0xc),
               *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c));
  if (local_10 != (undefined4 *)0x0) {
    if (param_4 != 0) {
      FUN_100ade20(local_10,param_2,param_3);
    }
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      *(undefined4 *)((int)param_1 + 0x2c) = 0;
    }
    return local_18;
  }
  return 0;
}

