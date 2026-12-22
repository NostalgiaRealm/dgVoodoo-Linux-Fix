/*
 * FUN_1001f580 at 1001f580
 * undefined FUN_1001f580(void)
 * Address ranges: 1001f580-1001f683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f580(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  uVar1 = FUN_10003270(uVar4);
  uVar2 = FUN_10003330(uVar4);
  uVar3 = FUN_100033c0(uVar4);
  uVar4 = FUN_100030c8(uVar4);
  FUN_10037240(param_1,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84),uVar4,uVar1,uVar2,uVar3,0);
  *(undefined1 *)(param_1 + 0x1f) = 1;
  uVar4 = FUN_10037580(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x84),uVar4,uVar1,uVar2,uVar3,
                       *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  return;
}

