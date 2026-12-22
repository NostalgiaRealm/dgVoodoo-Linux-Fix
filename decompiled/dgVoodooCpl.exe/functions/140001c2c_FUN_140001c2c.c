/*
 * FUN_140001c2c at 140001c2c
 * undefined8 __fastcall FUN_140001c2c(longlong param_1, uint * param_2)
 * Address ranges: 140001c2c-140001cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140001c2c(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  uint uVar3;
  HWND hWnd;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined7 extraout_var;
  undefined8 local_28 [4];
  
  hWnd = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 8) + 0x18),*(int *)(param_1 + 0x10));
  uVar4 = SendMessageA(hWnd,0x147,0,0);
  if ((int)uVar4 == -1) {
    bVar2 = FUN_140001538(param_1,param_2);
    uVar4 = CONCAT71(extraout_var,bVar2);
  }
  else {
    bVar2 = true;
    uVar3 = FUN_14000e5c0(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),uVar4 & 0xffffffff);
    puVar5 = FUN_140001b10(param_1,local_28,uVar3);
    uVar1 = puVar5[1];
    *(undefined8 *)param_2 = *puVar5;
    *(undefined8 *)(param_2 + 2) = uVar1;
    uVar4 = (ulonglong)*(uint *)(puVar5 + 2);
    param_2[4] = *(uint *)(puVar5 + 2);
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar2);
}

