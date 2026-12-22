/*
 * FUN_10068ee0 at 10068ee0
 * undefined __thiscall FUN_10068ee0(void * this, undefined1 * param_1, char param_2)
 * Address ranges: 10068ee0-10068f14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10068ee0(void *this,undefined1 *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  
  if (param_2 == '\0') {
    puVar4 = (undefined1 *)((int)this + 0x14);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    uVar1 = 0;
    do {
      cVar3 = *(char *)((int)this + uVar1 + 0x14);
      if (-1 < cVar3) {
        cVar3 = *(char *)((int)this + uVar1 + 0x20);
      }
      param_1[uVar1] = cVar3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0xc);
  }
  return;
}

