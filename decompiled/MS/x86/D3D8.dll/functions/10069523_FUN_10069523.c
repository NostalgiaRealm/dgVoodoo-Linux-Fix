/*
 * FUN_10069523 at 10069523
 * undefined4 * __thiscall FUN_10069523(void * this, int param_1, int param_2)
 * Address ranges: 10069523-100695dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10069523(void *this,int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 + -0xc0;
  if (param_1 == 0) {
    iVar5 = 0;
  }
  iVar6 = param_2 + -0xc0;
  bVar1 = *(byte *)(iVar5 + 0x30);
  if (param_2 == 0) {
    iVar6 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x30);
  this_00 = (void *)FUN_100ae355(0x1f0);
  if ((this_00 != (void *)0x0) &&
     (puVar3 = FUN_1006f832(this_00,(int)this,*(int *)(iVar5 + 0x14),*(int *)(iVar5 + 0x18),
                            *(int *)(iVar6 + 0x1c),1,*(int *)(iVar5 + 0x130),*(int *)(iVar5 + 0x134)
                            ,*(undefined4 *)(iVar5 + 0x138),*(int *)(iVar6 + 0x34),
                            (uVar2 >> 3 & 1) << 3 | bVar1 & 1,0), puVar3 != (undefined4 *)0x0)) {
    uVar4 = FUN_1006efb5(puVar3);
    if ((char)uVar4 != '\0') {
      FUN_10071974(puVar3);
      return puVar3 + 0x30;
    }
    FUN_1006f979(puVar3);
    FUN_100ae36c(puVar3);
  }
  return (undefined4 *)0x0;
}

