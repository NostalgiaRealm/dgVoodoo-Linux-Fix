/*
 * FUN_1002618e at 1002618e
 * undefined __thiscall FUN_1002618e(void * this, char * param_1)
 * Address ranges: 1002618e-100261da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002618e(void *this,char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != -1) {
    bVar2 = param_1[iVar3];
    if ((((bVar2 == 0xe) || (bVar2 == 0xf)) || (bVar2 == 0x10)) ||
       (((bVar2 == 0x11 || (bVar2 == 0x12)) || ((bVar2 == 0x14 || (bVar2 == 0x13)))))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    iVar3 = iVar3 + 1;
    *(undefined1 *)((uint)bVar2 + *(int *)this) = uVar4;
    cVar1 = param_1[iVar3];
  }
  return;
}

