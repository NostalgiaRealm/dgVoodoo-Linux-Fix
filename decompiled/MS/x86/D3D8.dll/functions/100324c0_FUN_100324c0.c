/*
 * FUN_100324c0 at 100324c0
 * undefined __thiscall FUN_100324c0(void * this, uint param_1, char param_2)
 * Address ranges: 100324c0-1003257f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100324c0(void *this,uint param_1,char param_2)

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
  uVar5 = FUN_10039470((void *)((int)this + 0xdb38),param_1,uVar8);
  if (((uVar5 == *(uint *)((int)this + 0xdb40)) ||
      (iVar2 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar2 + uVar5 * 0x18) != uVar3)) ||
     (*(uint *)(iVar2 + 4 + uVar5 * 0x18) != uVar8)) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)(uVar5 * 0x18 + 0xc + iVar2);
  }
  pcVar1 = pcVar6 + 2;
  cVar7 = pcVar6[1];
  cVar4 = param_2 + '\x01';
  if (cVar7 == cVar4) {
    pcVar6[1] = '\0';
    cVar7 = '\0';
  }
  else if (*pcVar1 == cVar4) {
    *pcVar1 = '\0';
  }
  else if (pcVar6[3] == cVar4) {
    pcVar6[3] = '\0';
  }
  else if (pcVar6[4] == cVar4) {
    pcVar6[4] = '\0';
  }
  pcVar6[6] = '\x01';
  if (*pcVar6 == '\0' && cVar7 == '\0') {
    if (pcVar6[5] == '\0') {
      if (*pcVar1 != '\0') {
        return;
      }
      if (pcVar6[3] != '\0') {
        return;
      }
      if (pcVar6[4] != '\0') {
        return;
      }
    }
    else if (*pcVar1 != '\0') {
      return;
    }
    FUN_10039200((void *)((int)this + 0xdb38),&param_1);
  }
  return;
}

