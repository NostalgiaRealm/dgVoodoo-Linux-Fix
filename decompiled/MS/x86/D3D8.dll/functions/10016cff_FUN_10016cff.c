/*
 * FUN_10016cff at 10016cff
 * undefined __thiscall FUN_10016cff(void * this, int param_1)
 * Address ranges: 10016cff-10016e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10016cff(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = 0;
  uVar4 = 0;
  do {
    iVar5 = uVar4 * 0x74;
    uVar1 = *(uint *)((int)this + iVar5 + 0x548) & 0x1f;
    if (uVar1 == 1) break;
    iVar3 = uVar1 * 3;
    if ((&DAT_100b0668)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x54c) & 0xf) * 8) * 4);
    }
    if ((&DAT_100b0669)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x550) & 0xf) * 8) * 4);
    }
    if ((&DAT_100b066a)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x5ac) & 0xf) * 8) * 4);
    }
    iVar3 = (*(uint *)((int)this + iVar5 + 0x554) & 0x1f) * 3;
    if ((&DAT_100b0668)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x558) & 0xf) * 8) * 4);
    }
    if ((&DAT_100b0669)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x55c) & 0xf) * 8) * 4);
    }
    if ((&DAT_100b066a)[iVar3] != '\0') {
      uVar2 = uVar2 | *(uint *)(&DAT_100b2e50 +
                               (uVar4 + (*(uint *)((int)this + iVar5 + 0x5b0) & 0xf) * 8) * 4);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  uVar4 = 2;
  if (uVar2 != 0) {
    uVar4 = uVar2;
  }
  FUN_10016bf5(this,param_1,uVar4);
  return;
}

