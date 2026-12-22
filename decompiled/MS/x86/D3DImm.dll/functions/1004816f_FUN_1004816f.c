/*
 * FUN_1004816f at 1004816f
 * undefined4 __thiscall FUN_1004816f(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1004816f-100481ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004816f(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
LAB_10048186:
  if (*(int *)(param_1 + iVar3 * 4) == (&DAT_1005e2a0)[iVar3]) goto code_r0x1004818e;
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_1005e220)[iVar3]) {
      return 0x80004002;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  puVar1 = (undefined4 *)FUN_1005cb85(8);
  if (puVar1 == (undefined4 *)0x0) goto LAB_100481d6;
  *puVar1 = &PTR_FUN_100607e0;
  goto LAB_100481cf;
code_r0x1004818e:
  iVar3 = iVar3 + 1;
  if (iVar3 == 4) {
    puVar1 = (undefined4 *)FUN_1005cb85(8);
    if (puVar1 == (undefined4 *)0x0) {
LAB_100481d6:
      uVar2 = 0x8007000e;
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = &PTR_FUN_10060808;
LAB_100481cf:
      uVar2 = 0;
      puVar1[1] = this;
    }
    *param_2 = puVar1;
    return uVar2;
  }
  goto LAB_10048186;
}

