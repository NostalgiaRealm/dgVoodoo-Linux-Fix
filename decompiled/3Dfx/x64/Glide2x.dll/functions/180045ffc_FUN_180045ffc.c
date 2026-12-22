/*
 * FUN_180045ffc at 180045ffc
 * undefined __fastcall FUN_180045ffc(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 180045ffc-1800460c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045ffc(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  iVar1 = *(int *)(param_1 + 0xb2c);
  if (*(int *)(param_1 + 0xb28) == iVar1) {
    uVar5 = 0x10;
    if (iVar1 != 0) {
      uVar5 = (ulonglong)(uint)(iVar1 * 2);
    }
    puVar3 = (undefined8 *)thunk_FUN_18005c314(uVar5 * 0x20);
    if (puVar3 == (undefined8 *)0x0) {
      return;
    }
    FUN_18005dd90(puVar3,*(undefined8 **)(param_1 + 0xb20),
                  (ulonglong)*(uint *)(param_1 + 0xb2c) << 5);
    FUN_18005c338(*(LPVOID *)(param_1 + 0xb20));
    *(undefined8 **)(param_1 + 0xb20) = puVar3;
    *(int *)(param_1 + 0xb2c) = (int)uVar5;
  }
  lVar2 = *(longlong *)(param_1 + 0xb20);
  lVar4 = (ulonglong)*(uint *)(param_1 + 0xb28) * 0x20;
  *(undefined8 *)(lVar4 + lVar2) = 0;
  *(undefined8 *)(lVar4 + 8 + lVar2) = param_2;
  *(undefined4 *)(lVar4 + 0x10 + lVar2) = param_3;
  *(undefined4 *)(lVar4 + 0x14 + lVar2) = param_4;
  *(undefined4 *)(lVar4 + 0x18 + lVar2) = param_5;
  *(int *)(param_1 + 0xb28) = *(int *)(param_1 + 0xb28) + 1;
  return;
}

