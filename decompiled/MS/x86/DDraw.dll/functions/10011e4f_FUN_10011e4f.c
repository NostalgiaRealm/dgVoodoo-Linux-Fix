/*
 * FUN_10011e4f at 10011e4f
 * undefined4 * __thiscall FUN_10011e4f(void * this, int param_1, int param_2)
 * Address ranges: 10011e4f-10011f08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10011e4f(void *this,int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = -(uint)(param_1 != 0) & param_1 - 0xc0U;
  bVar1 = *(byte *)(uVar5 + 0x30);
  uVar6 = -(uint)(param_2 != 0) & param_2 - 0xc0U;
  uVar2 = *(uint *)(uVar5 + 0x30);
  this_00 = (void *)FUN_10060eda(0x1f0);
  if ((this_00 != (void *)0x0) &&
     (puVar3 = FUN_1001871b(this_00,(int)this,*(int *)(uVar5 + 0x14),*(int *)(uVar5 + 0x18),
                            *(int *)(uVar6 + 0x1c),1,*(int *)(uVar5 + 0x130),*(int *)(uVar5 + 0x134)
                            ,*(undefined4 *)(uVar5 + 0x138),*(int *)(uVar6 + 0x34),
                            (uVar2 >> 3 & 1) << 3 | bVar1 & 1,0), puVar3 != (undefined4 *)0x0)) {
    uVar4 = FUN_10017eac(puVar3);
    if ((char)uVar4 != '\0') {
      FUN_1001aeca(puVar3);
      return puVar3 + 0x30;
    }
    FUN_10018862(puVar3);
    FUN_10060ef1(puVar3);
  }
  return (undefined4 *)0x0;
}

