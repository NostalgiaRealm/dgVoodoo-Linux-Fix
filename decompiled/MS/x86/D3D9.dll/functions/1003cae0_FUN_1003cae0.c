/*
 * FUN_1003cae0 at 1003cae0
 * undefined __thiscall FUN_1003cae0(void * this, uint param_1)
 * Address ranges: 1003cae0-1003cb84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003cae0(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar2 = param_1;
  if (param_1 != 0) {
    uVar5 = (int)param_1 >> 0x1f;
    uVar3 = FUN_100447d0((void *)((int)this + 0xf8f0),param_1,uVar5);
    if (((uVar3 == *(uint *)((int)this + 0xf8f8)) ||
        (iVar1 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar1 + uVar3 * 0x18) != uVar2)) ||
       (*(uint *)(iVar1 + 4 + uVar3 * 0x18) != uVar5)) {
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = (char *)(iVar1 + 0xc + uVar3 * 0x18);
    }
    cVar4 = *pcVar6 + -1;
    *pcVar6 = cVar4;
    pcVar6[7] = pcVar6[7] | cVar4 == '\0';
    if ((cVar4 == '\0') && (pcVar6[2] == '\0')) {
      if (pcVar6[6] == '\0') {
        if (pcVar6[3] != '\0') {
          return;
        }
        if (pcVar6[4] != '\0') {
          return;
        }
        if (pcVar6[5] != '\0') {
          return;
        }
        if (pcVar6[1] != '\0') {
          return;
        }
      }
      else {
        if (pcVar6[3] != '\0') {
          return;
        }
        if (pcVar6[1] != '\0') {
          return;
        }
      }
      FUN_10044560((void *)((int)this + 0xf8f0),&param_1);
    }
  }
  return;
}

