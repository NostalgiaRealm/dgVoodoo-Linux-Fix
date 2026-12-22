/*
 * FUN_10002002 at 10002002
 * undefined4 __thiscall FUN_10002002(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 10002002-10002066
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10002002(void *this,int param_1,int param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x8876086a;
  pcVar1 = (&PTR_DAT_100b93b0)[*(int *)((int)this + 8) * 0x4d];
  uVar3 = FUN_100021ea(param_1);
  uVar3 = FUN_100026d3(pcVar1,uVar3);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_100021ea(param_2);
    uVar3 = FUN_100026d3(pcVar1,uVar3);
    if ((char)uVar3 != '\0') {
      if (param_3 == 0) {
        bVar2 = FUN_100027a8(param_1,param_2);
        if (bVar2) {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

