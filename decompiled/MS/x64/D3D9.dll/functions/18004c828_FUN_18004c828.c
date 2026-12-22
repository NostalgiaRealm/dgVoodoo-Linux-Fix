/*
 * FUN_18004c828 at 18004c828
 * ulonglong __fastcall FUN_18004c828(longlong param_1, undefined8 param_2, longlong param_3)
 * Address ranges: 18004c828-18004c97a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18004c828(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  
  uVar8 = *(char *)(param_3 + 0x443) != '\0';
  uVar4 = *(undefined8 *)(param_1 + 0xf6d8);
  uVar1 = *(undefined1 *)(param_1 + 0xae);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  if (*(char *)(param_3 + 0x4aa0) == '\x03') {
    uVar5 = FUN_1800794c4(param_3);
    uVar8 = (undefined1)uVar5;
  }
  puVar6 = (undefined8 *)FUN_1800f9ccc(0x120);
  puVar7 = (undefined8 *)0x0;
  if (puVar6 != (undefined8 *)0x0) {
    puVar6[1] = 0;
    puVar6[4] = &PTR_FUN_180100dc0;
    *(undefined4 *)(puVar6 + 2) = 0;
    puVar6[3] = 0;
    puVar6[8] = param_2;
    *(undefined4 *)(puVar6 + 9) = uVar2;
    *(undefined1 *)((longlong)puVar6 + 0x4c) = uVar8;
    *(undefined1 *)((longlong)puVar6 + 0x4d) = uVar1;
    *(undefined4 *)(puVar6 + 0xd) = 0;
    puVar6[10] = 0;
    *(undefined4 *)(puVar6 + 0xb) = 0;
    *puVar6 = &PTR_FUN_1801007a0;
    puVar6[0x18] = &PTR_FUN_180100dc0;
    puVar6[6] = &PTR_LAB_180100788;
    puVar6[0x16] = 0;
    puVar6[0x17] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1c] = 0;
    puVar6[0x1d] = 0;
    *(undefined4 *)(puVar6 + 0x1e) = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(puVar6 + 0x1f));
    puVar6[1] = uVar4;
    puVar6[7] = param_3;
    *(undefined4 *)(puVar6 + 2) = uVar3;
    if (*(char *)(param_3 + 0x4aa0) == '\x03') {
      FUN_180079510((longlong)(puVar6 + 6));
    }
    puVar6[0x1d] = puVar6[1];
    *(undefined4 *)(puVar6 + 0x1e) = *(undefined4 *)(puVar6 + 2);
    puVar7 = puVar6;
  }
  return -(ulonglong)(puVar7 != (undefined8 *)0x0) & (ulonglong)(puVar7 + 6);
}

