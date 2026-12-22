/*
 * FUN_10032630 at 10032630
 * undefined __thiscall FUN_10032630(void * this, uint param_1, char param_2)
 * Address ranges: 10032630-100326d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10032630(void *this,uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  
  uVar2 = param_1;
  uVar5 = (int)param_1 >> 0x1f;
  uVar3 = FUN_10039470((void *)((int)this + 0xdb38),param_1,uVar5);
  if (((uVar3 == *(uint *)((int)this + 0xdb40)) ||
      (iVar1 = *(int *)((int)this + 0xdb3c), *(uint *)(iVar1 + uVar3 * 0x18) != uVar2)) ||
     (*(uint *)(iVar1 + 4 + uVar3 * 0x18) != uVar5)) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = (char *)(uVar3 * 0x18 + 0xc + iVar1);
  }
  cVar6 = pcVar4[1];
  if (cVar6 == (char)(param_2 + '\x01')) {
    pcVar4[1] = '\0';
    cVar6 = '\0';
  }
  else if (pcVar4[2] == (char)(param_2 + '\x01')) {
    pcVar4[2] = '\0';
  }
  pcVar4[6] = '\x01';
  if (*pcVar4 == '\0' && cVar6 == '\0') {
    if (pcVar4[5] == '\0') {
      if (pcVar4[2] != '\0') {
        return;
      }
      if (pcVar4[3] != '\0') {
        return;
      }
      if (pcVar4[4] != '\0') {
        return;
      }
    }
    else if (pcVar4[2] != '\0') {
      return;
    }
    FUN_10039200((void *)((int)this + 0xdb38),&param_1);
  }
  return;
}

