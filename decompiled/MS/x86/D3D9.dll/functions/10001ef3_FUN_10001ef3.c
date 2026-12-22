/*
 * FUN_10001ef3 at 10001ef3
 * undefined4 __thiscall FUN_10001ef3(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10001ef3-10001f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10001ef3(void *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086a;
  puVar1 = FUN_10003685(this,param_1);
  uVar2 = FUN_10002079(param_2);
  uVar2 = FUN_10002825(*(char **)(puVar1 + 0x144),uVar2);
  if ((char)uVar2 != '\0') {
    uVar3 = 0x8876086c;
    uVar2 = FUN_10002079(param_3);
    uVar2 = FUN_10002825(*(char **)(puVar1 + 0x130),uVar2);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_10002079(param_4);
      uVar2 = FUN_10002825(*(char **)(puVar1 + 0x138),uVar2);
      if ((char)uVar2 != '\0') {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

