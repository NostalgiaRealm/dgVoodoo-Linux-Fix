/*
 * FUN_1001c796 at 1001c796
 * undefined4 __fastcall FUN_1001c796(int param_1)
 * Address ranges: 1001c796-1001c80b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001c796(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  bVar1 = FUN_10041e98(DAT_1005fa00,2,0x1005e35c,param_1 + 0x1f8);
  puVar2 = (undefined4 *)CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar3 = 0;
    do {
      if (1 < uVar3) {
        return CONCAT31((int3)((uint)puVar2 >> 8),1);
      }
      puVar2 = FUN_1003dfbb((void *)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 0x1670),
                            (&PTR_PTR_1005e360)[uVar3 * 2],(undefined4 *)(&DAT_1005e364)[uVar3 * 2])
      ;
      *(undefined4 **)(param_1 + 0x200 + uVar3 * 4) = puVar2;
      uVar3 = uVar3 + 1;
    } while (puVar2 != (undefined4 *)0x0);
  }
  uVar3 = FUN_1001c80c(param_1);
  return uVar3 & 0xffffff00;
}

