/*
 * FUN_10001fb4 at 10001fb4
 * undefined4 __thiscall FUN_10001fb4(void * this, uint param_1)
 * Address ranges: 10001fb4-10002001
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10001fb4(void *this,uint param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 == 8) {
    uVar4 = 0x29;
  }
  else {
    pcVar2 = (&PTR_DAT_100b93b0)[*(int *)((int)this + 8) * 0x4d];
    iVar3 = 0;
    cVar1 = *pcVar2;
    while (cVar1 != -1) {
      if ((byte)(&DAT_100b2b10)[(byte)pcVar2[iVar3]] == param_1) {
        return *(undefined4 *)(&DAT_100b2b30 + (uint)(byte)pcVar2[iVar3] * 4);
      }
      iVar3 = iVar3 + 1;
      cVar1 = pcVar2[iVar3];
    }
  }
  return uVar4;
}

