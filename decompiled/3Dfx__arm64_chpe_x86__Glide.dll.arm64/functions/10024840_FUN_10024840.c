/*
 * FUN_10024840 at 10024840
 * undefined FUN_10024840(void)
 * Address ranges: 10024840-10024927
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024840(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3236) != '\0') {
    *(undefined4 *)(param_1 + 0x31dc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x31ec) = 2;
    uVar2 = FUN_1005dab8(*(int *)(param_1 + 0x3188) + 0x1680,param_1 + 0x31bc);
    *(undefined4 *)(param_1 + 0x322c) = uVar2;
  }
  if ((*(char *)(param_1 + 0x3236) != '\0') || ((param_2 & 1) != 0)) {
    FUN_10067cd0(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1344),
                 *(undefined4 *)(param_1 + 0x322c));
    iVar1 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
    FUN_10060538(*(undefined4 *)(iVar1 + 0x8e4),*(undefined4 *)(param_1 + 0x322c),
                 *(undefined4 *)(iVar1 + 0x8e0),iVar1,*(undefined8 *)(iVar1 + 0x938));
    *(undefined1 *)(param_1 + 0x3236) = 0;
  }
  return;
}

