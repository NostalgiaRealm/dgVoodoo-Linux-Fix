/*
 * FUN_18003fe0c at 18003fe0c
 * undefined8 * __fastcall FUN_18003fe0c(longlong param_1, int param_2, int param_3, undefined1 param_4)
 * Address ranges: 18003fe0c-18003ff74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003fe0c(longlong param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = (undefined8 *)FUN_1800f9ccc(0x60);
  if (puVar5 != (undefined8 *)0x0) {
    puVar1 = puVar5 + 1;
    uVar2 = *(undefined4 *)(param_1 + 400);
    puVar5[3] = *(undefined8 *)(param_1 + 0x188);
    puVar5[2] = param_1;
    puVar5[4] = 0;
    *(undefined4 *)(puVar5 + 5) = uVar2;
    *(int *)((longlong)puVar5 + 0x2c) = param_2;
    *(int *)(puVar5 + 6) = param_3;
    *(undefined4 *)((longlong)puVar5 + 0x34) = 0xffffffff;
    *(undefined2 *)(puVar5 + 7) = 0x100;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    if ((param_3 == 2) && (param_2 != 0)) {
      *(undefined4 *)(puVar5 + 6) = 0;
    }
    *(undefined4 *)(puVar5 + 0xb) = 0;
    *puVar5 = &PTR_FUN_1801006b0;
    *(undefined1 *)((longlong)puVar5 + 0x5c) = param_4;
    *puVar1 = &PTR_FUN_1801003f0;
    uVar6 = FUN_18004090c((longlong)puVar1);
    if ((char)uVar6 != '\0') {
      if (param_3 != 1) {
        return puVar5;
      }
      iVar3 = *(int *)(param_1 + 0x1c4);
      if (*(int *)(param_1 + 0x1c0) == iVar3) {
        uVar4 = 0x10;
        if (iVar3 != 0) {
          uVar4 = iVar3 * 2;
        }
        puVar7 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar4 * 8);
        if (puVar7 == (undefined8 *)0x0) {
          return puVar5;
        }
        FUN_1800fa6b0(puVar7,*(undefined8 **)(param_1 + 0x1b8),
                      (ulonglong)*(uint *)(param_1 + 0x1c4) << 3);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x1b8));
        *(undefined8 **)(param_1 + 0x1b8) = puVar7;
        *(uint *)(param_1 + 0x1c4) = uVar4;
      }
      *(undefined8 **)(*(longlong *)(param_1 + 0x1b8) + (ulonglong)*(uint *)(param_1 + 0x1c0) * 8) =
           puVar1;
      *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + 1;
      return puVar5;
    }
    FUN_180055084(puVar5);
    FUN_1800f9cf0(puVar5);
  }
  return (undefined8 *)0x0;
}

