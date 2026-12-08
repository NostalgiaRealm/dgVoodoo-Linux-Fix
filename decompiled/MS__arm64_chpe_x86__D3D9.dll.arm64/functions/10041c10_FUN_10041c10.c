/*
 * FUN_10041c10 at 10041c10
 * undefined FUN_10041c10(void)
 * Address ranges: 10041c10-10041cdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10041c10(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_10132630(0x24);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_1015fac4;
    puVar3[1] = uVar2;
    puVar3[2] = uVar1;
    *(undefined8 *)(puVar3 + 3) = 0;
    puVar3[5] = param_2;
    puVar3[6] = 0;
    puVar3[7] = param_3;
    *(undefined1 *)(puVar3 + 8) = param_4;
    uVar4 = FUN_1004edb0(puVar3);
    if ((uVar4 & 1) != 0) {
      return puVar3;
    }
    FUN_1004ed70(puVar3);
    FUN_101326d0(puVar3,0x24);
  }
  return (undefined4 *)0x0;
}

