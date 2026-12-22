/*
 * FUN_10060d53 at 10060d53
 * undefined4 * __thiscall FUN_10060d53(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, undefined4 param_7, int param_8, uint param_9)
 * Address ranges: 10060d53-10060dcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10060d53(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,uint param_9)

{
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  
  this_00 = (void *)FUN_100ae355(0x184);
  if ((this_00 != (void *)0x0) &&
     (puVar2 = FUN_1006458e(this_00,(int)this,param_3,param_4,param_6,param_7,param_1,param_2,
                            param_5,param_8,param_9,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     puVar2 != (undefined4 *)0x0)) {
    bVar1 = FUN_10063600(puVar2);
    if (bVar1) {
      return puVar2 + 0x22;
    }
    FUN_100646e9(puVar2);
    FUN_100ae36c(puVar2);
  }
  return (undefined4 *)0x0;
}

