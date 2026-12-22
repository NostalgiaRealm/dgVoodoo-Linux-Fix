/*
 * FUN_10060df1 at 10060df1
 * int * __thiscall FUN_10060df1(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, uint param_6)
 * Address ranges: 10060df1-10060e55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_10060df1(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5,uint param_6)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  
  this_00 = (void *)FUN_100ae355(0xdc);
  if ((this_00 != (void *)0x0) &&
     (piVar2 = FUN_100629c9(this_00,(int)this,param_1,param_2,param_3,param_4,param_5,param_6,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     piVar2 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar2 + 0x70))();
    if (cVar1 != '\0') {
      return piVar2 + 0x22;
    }
    (**(code **)piVar2[0x22])(1);
  }
  return (int *)0x0;
}

