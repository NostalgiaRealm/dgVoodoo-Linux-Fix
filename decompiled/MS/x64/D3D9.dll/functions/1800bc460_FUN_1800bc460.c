/*
 * FUN_1800bc460 at 1800bc460
 * undefined4 __fastcall FUN_1800bc460(longlong param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1800bc460-1800bc58a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800bc460(longlong param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  BOOL BVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  lpCriticalSection = DAT_1801101a8;
  uVar4 = 0x8876086c;
  if ((param_3 != (undefined4 *)0x0) && ((param_2 - 2 < 0x16 || (param_2 - 0x100 < 0x100)))) {
    if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      BVar2 = TryEnterCriticalSection(DAT_1801101a8);
      lpCriticalSection = DAT_1801101a8;
      if (BVar2 == 0) {
        FUN_1800045fc(0);
        lpCriticalSection = DAT_1801101a8;
      }
    }
    if (param_2 < 0x18) {
      iVar5 = *(int *)(&DAT_1800ff300 + (longlong)(int)param_2 * 4);
    }
    else {
      iVar5 = param_2 - 0xf6;
    }
    uVar4 = 0;
    puVar3 = (undefined4 *)((longlong)iVar5 * 0x40 + *(longlong *)(param_1 + -0x5a28));
    *param_3 = *puVar3;
    param_3[4] = puVar3[1];
    param_3[8] = puVar3[2];
    param_3[0xc] = puVar3[3];
    param_3[1] = puVar3[4];
    param_3[5] = puVar3[5];
    param_3[9] = puVar3[6];
    param_3[0xd] = puVar3[7];
    param_3[2] = puVar3[8];
    param_3[6] = puVar3[9];
    param_3[10] = puVar3[10];
    param_3[0xe] = puVar3[0xb];
    param_3[3] = puVar3[0xc];
    param_3[7] = puVar3[0xd];
    param_3[0xb] = puVar3[0xe];
    param_3[0xf] = puVar3[0xf];
    if (bVar1) {
      LeaveCriticalSection(lpCriticalSection);
      uVar4 = 0;
    }
    else {
      *(undefined4 *)((longlong)&lpCriticalSection[1].DebugInfo + 4) = 0;
    }
  }
  return uVar4;
}

