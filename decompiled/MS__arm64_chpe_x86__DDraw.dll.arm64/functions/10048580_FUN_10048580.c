/*
 * FUN_10048580 at 10048580
 * undefined FUN_10048580(void)
 * Address ranges: 10048580-100485d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10048580(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x80070057;
  if (param_2 != (uint *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xf4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x108);
    }
    uVar1 = 0;
    *param_2 = *(uint *)(param_1 + 0x10) | (uint)(iVar2 == param_1) << 4;
  }
  return uVar1;
}

