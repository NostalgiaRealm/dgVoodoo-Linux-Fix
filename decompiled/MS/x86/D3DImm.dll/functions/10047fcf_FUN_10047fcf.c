/*
 * FUN_10047fcf at 10047fcf
 * undefined4 __thiscall FUN_10047fcf(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 10047fcf-1004804f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10047fcf(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
LAB_10047fe6:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e2a0)[iVar3]) goto code_r0x10047fee;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e220)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005c915(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_10048034;
  *puVar1 = &PTR_FUN_100607e8;
  goto LAB_1004802f;
code_r0x10047fee:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) {
    puVar1 = (undefined4 *)FUN_1005c915(8);
    if (puVar1 == (undefined4 *)0x0) {
LAB_10048034:
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = &PTR_FUN_10060810;
LAB_1004802f:
      puVar1[1] = this;
    }
    uVar2 = 0x8007000e;
    *param_2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  goto LAB_10047fe6;
}

