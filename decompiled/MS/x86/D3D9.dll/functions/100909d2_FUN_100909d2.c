/*
 * FUN_100909d2 at 100909d2
 * undefined4 __thiscall FUN_100909d2(void * this, int param_1, int param_2, int param_3)
 * Address ranges: 100909d2-10090a6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100909d2(void *this,int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  char extraout_DL;
  
  uVar2 = 0;
  if (param_2 != param_3) {
    puVar3 = FUN_10003685(this,param_1);
    uVar4 = FUN_10002079(param_2);
    uVar4 = FUN_10002825(*(char **)(puVar3 + 0x130),uVar4);
    cVar1 = FUN_10002796(param_2);
    if (((cVar1 == '\0') && ((char)uVar4 == '\0')) || (extraout_DL == '\0')) {
      uVar2 = 0x8876086c;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

