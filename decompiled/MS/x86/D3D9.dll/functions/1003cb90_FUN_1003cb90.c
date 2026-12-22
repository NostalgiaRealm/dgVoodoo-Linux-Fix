/*
 * FUN_1003cb90 at 1003cb90
 * undefined __thiscall FUN_1003cb90(void * this, uint param_1)
 * Address ranges: 1003cb90-1003cc33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003cb90(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  
  uVar2 = param_1;
  if (param_1 != 0) {
    uVar6 = (int)param_1 >> 0x1f;
    uVar3 = FUN_100447d0((void *)((int)this + 0xf8f0),param_1,uVar6);
    if (((uVar3 == *(uint *)((int)this + 0xf8f8)) ||
        (iVar1 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar1 + uVar3 * 0x18) != uVar2)) ||
       (*(uint *)(iVar1 + 4 + uVar3 * 0x18) != uVar6)) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = (char *)(uVar3 * 0x18 + 0xc + iVar1);
    }
    cVar5 = pcVar4[1] + -1;
    pcVar4[1] = cVar5;
    pcVar4[7] = pcVar4[7] | cVar5 == '\0';
    if ((*pcVar4 == '\0') && (pcVar4[2] == '\0')) {
      if (pcVar4[6] == '\0') {
        if (pcVar4[3] != '\0') {
          return;
        }
        if (pcVar4[4] != '\0') {
          return;
        }
        if (pcVar4[5] != '\0' || cVar5 != '\0') {
          return;
        }
      }
      else if (pcVar4[3] != '\0' || cVar5 != '\0') {
        return;
      }
      FUN_10044560((void *)((int)this + 0xf8f0),&param_1);
    }
  }
  return;
}

