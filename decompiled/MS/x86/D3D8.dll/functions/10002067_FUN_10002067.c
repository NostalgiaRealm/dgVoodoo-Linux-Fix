/*
 * FUN_10002067 at 10002067
 * undefined4 __thiscall FUN_10002067(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10002067-100020d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10002067(void *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086a;
  puVar1 = FUN_1000321d(this,param_1);
  uVar2 = FUN_100021ea(param_2);
  uVar2 = FUN_100026d3(*(char **)(puVar1 + 0xe8),uVar2);
  if ((char)uVar2 != '\0') {
    uVar3 = 0x8876086c;
    uVar2 = FUN_100021ea(param_3);
    uVar2 = FUN_100026d3(*(char **)(puVar1 + 0xd4),uVar2);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_100021ea(param_4);
      uVar2 = FUN_100026d3(*(char **)(puVar1 + 0xdc),uVar2);
      if ((char)uVar2 != '\0') {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

