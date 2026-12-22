/*
 * FUN_10060880 at 10060880
 * undefined FUN_10060880(void)
 * Address ranges: 10060880-10060933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10060880(undefined8 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong extraout_x11;
  undefined8 uVar6;
  
  uVar2 = DAT_100ac88c;
  uVar1 = *(uint *)(param_2 + 0xd2);
  if (1 < uVar1) {
    if (uVar1 == 2) {
      uVar6 = 1;
      goto LAB_100608d8;
    }
    if (uVar1 == 3) {
      uVar6 = 2;
      goto LAB_100608d8;
    }
    if (uVar1 == 4) {
      uVar6 = 3;
      goto LAB_100608d8;
    }
  }
  uVar6 = 0;
LAB_100608d8:
  iVar3 = FUN_100879b0(0x3b0);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_1007c908(iVar3,uVar2,uVar6);
    puVar5 = (undefined4 *)extraout_x11;
    *puVar5 = &PTR_FUN_100a2e14;
    uVar4 = extraout_x11 & 0xffffffff;
    *(undefined8 *)(puVar5 + 0xea) = 0xc00000000000;
    *(undefined1 *)(puVar5 + 0xe9) = 0;
  }
  return uVar4;
}

