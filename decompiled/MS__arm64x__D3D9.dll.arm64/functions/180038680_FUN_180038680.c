/*
 * FUN_180038680 at 180038680
 * undefined FUN_180038680(void)
 * Address ranges: 180038680-1800387c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180038680(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  puVar6 = (undefined8 *)FUN_1800ffaf8(0x58);
  if (puVar6 != (undefined8 *)0x0) {
    uVar8 = *(undefined8 *)(param_1 + 0x188);
    uVar3 = *(undefined4 *)(param_1 + 400);
    puVar1 = puVar6 + 1;
    puVar6[4] = 0;
    *(undefined2 *)(puVar6 + 7) = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[2] = param_1;
    puVar6[3] = uVar8;
    *(int *)(puVar6 + 6) = param_3;
    *(undefined4 *)((longlong)puVar6 + 0x34) = 0xffffffff;
    *(undefined4 *)(puVar6 + 5) = uVar3;
    *(int *)((longlong)puVar6 + 0x2c) = param_2;
    puVar6[10] = 0;
    if (param_3 == 2 && (param_3 == 2 && param_2 != 0)) {
      *(undefined4 *)(puVar6 + 6) = 0;
    }
    *puVar6 = &PTR_FUN_18022dc98;
    *puVar1 = &PTR_FUN_18022d980;
    uVar7 = FUN_1800391f0(puVar1);
    if ((uVar7 & 1) != 0) {
      if (param_3 != 1) {
        return puVar6;
      }
      iVar2 = *(int *)(param_1 + 0x1b4);
      if (*(int *)(param_1 + 0x1b0) == iVar2) {
        uVar4 = iVar2 << 1;
        if (iVar2 == 0) {
          uVar4 = 0x10;
        }
        lVar9 = CONCAT44(0,uVar4) << 3;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = CONCAT44(0,uVar4);
        if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
          lVar9 = -1;
        }
        lVar9 = thunk_FUN_1800ffaf8(lVar9);
        if (lVar9 == 0) {
          return puVar6;
        }
        thunk_FUN_1800013f0(lVar9,*(undefined8 *)(param_1 + 0x1a8),
                            (ulonglong)*(uint *)(param_1 + 0x1b4) << 3);
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1a8));
        *(longlong *)(param_1 + 0x1a8) = lVar9;
        *(uint *)(param_1 + 0x1b4) = uVar4;
      }
      *(undefined8 **)(*(longlong *)(param_1 + 0x1a8) + (ulonglong)*(uint *)(param_1 + 0x1b0) * 8) =
           puVar1;
      *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
      return puVar6;
    }
    FUN_180051b00(puVar6);
    FUN_1800ffb38(puVar6,0x58);
  }
  return (undefined8 *)0x0;
}

