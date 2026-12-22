/*
 * FUN_100029c0 at 100029c0
 * undefined4 __thiscall FUN_100029c0(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 100029c0-10002a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100029c0(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_6;
  if (param_3 == 3) {
    if ((param_4 == 0) &&
       ((iVar3 = FUN_1000230e(param_2), iVar3 != -1 || (iVar3 = FUN_10002426(param_2), 0 < iVar3))))
    {
      uVar4 = 0;
    }
  }
  else {
    puVar1 = FUN_1000321d(this,param_1);
    if (param_2 != 0x14) {
      uVar2 = FUN_100021ea(param_2);
      uVar2 = FUN_100026d3(*(char **)(puVar1 + 0xe0),uVar2);
      uVar4 = 0;
      if ((char)uVar2 == '\0') {
        uVar4 = param_6;
      }
    }
  }
  return uVar4;
}

