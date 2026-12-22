/*
 * FUN_10048ae0 at 10048ae0
 * undefined FUN_10048ae0(void)
 * Address ranges: 10048ae0-10048b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048ae0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  undefined1 auVar4 [16];
  
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  auVar4 = FUN_1006cdb0(*(undefined4 *)(*(int *)(param_1 + 0x138) + 0x3180),
                        *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x3184),
                        *(undefined4 *)(param_1 + 0x4c0));
  auVar4 = FUN_1006c940(auVar4._0_8_,auVar4._8_8_,0x17,param_1 + 0x448);
  FUN_1006cb50(auVar4._0_8_,auVar4._8_8_,3,param_1 + 0x4a4,param_1 + 0x4b0);
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x104;
    if (*(int *)(iVar1 + 0x1e8) != 0) {
      FUN_100513e0(iVar1 + 0x13c);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  return;
}

