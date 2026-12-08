/*
 * FUN_10041b10 at 10041b10
 * undefined FUN_10041b10(void)
 * Address ranges: 10041b10-10041bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10041b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_10132630(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_1015fb1c;
    puVar3[1] = uVar2;
    *(undefined8 *)(puVar3 + 2) = 0;
    puVar3[4] = 0;
    puVar3[5] = uVar1;
    puVar3[6] = param_2;
    puVar3[7] = param_3;
    uVar4 = FUN_1004f310(puVar3);
    if ((uVar4 & 1) != 0) {
      return puVar3;
    }
    FUN_1004f2d0(puVar3);
    FUN_101326d0(puVar3,0x20);
  }
  return (undefined4 *)0x0;
}

