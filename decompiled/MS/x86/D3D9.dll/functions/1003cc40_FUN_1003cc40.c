/*
 * FUN_1003cc40 at 1003cc40
 * undefined __thiscall FUN_1003cc40(void * this, uint param_1, char param_2)
 * Address ranges: 1003cc40-1003cd09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003cc40(void *this,uint param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  
  uVar3 = param_1;
  uVar8 = (int)param_1 >> 0x1f;
  uVar5 = FUN_100447d0((void *)((int)this + 0xf8f0),param_1,uVar8);
  if (((uVar5 == *(uint *)((int)this + 0xf8f8)) ||
      (iVar2 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar2 + uVar5 * 0x18) != uVar3)) ||
     (*(uint *)(iVar2 + 4 + uVar5 * 0x18) != uVar8)) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(uVar5 * 0x18 + 0xc + iVar2);
  }
  pcVar1 = pcVar6 + 3;
  cVar7 = pcVar6[2];
  cVar4 = param_2 + '\x01';
  if (cVar7 == cVar4) {
    pcVar6[2] = '\0';
    cVar7 = '\0';
  }
  else if (*pcVar1 == cVar4) {
    *pcVar1 = '\0';
  }
  else if (pcVar6[4] == cVar4) {
    pcVar6[4] = '\0';
  }
  else if (pcVar6[5] == cVar4) {
    pcVar6[5] = '\0';
  }
  pcVar6[7] = '\x01';
  if ((*pcVar6 == '\0' && cVar7 == '\0') && (*pcVar1 == '\0')) {
    if (pcVar6[6] == '\0') {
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
    else if (pcVar6[1] != '\0') {
      return;
    }
    FUN_10044560((void *)((int)this + 0xf8f0),&param_1);
  }
  return;
}

