/*
 * FUN_10041d20 at 10041d20
 * undefined FUN_10041d20(void)
 * Address ranges: 10041d20-10041db7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10041d20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  puVar3 = (undefined4 *)FUN_10132630(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    *puVar3 = &PTR_FUN_1015faf4;
    puVar3[1] = uVar2;
    puVar3[2] = uVar1;
    uVar4 = FUN_1004f150(puVar3,param_2);
    if ((uVar4 & 1) != 0) {
      return puVar3;
    }
    FUN_1004f0d0(puVar3);
    FUN_101326d0(puVar3,0x14);
  }
  return (undefined4 *)0x0;
}

