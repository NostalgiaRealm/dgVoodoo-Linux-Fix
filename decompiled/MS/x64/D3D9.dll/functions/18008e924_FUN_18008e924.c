/*
 * FUN_18008e924 at 18008e924
 * bool __fastcall FUN_18008e924(longlong param_1)
 * Address ranges: 18008e924-18008ea4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18008e924(longlong param_1)

{
  uint yBottom;
  uint xRight;
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 local_28 [8];
  
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    FUN_1800abcec(param_1,(undefined8 *)local_28);
    FUN_18008d4ec((longlong *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x24),
                  *(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x30),
                  *(uint *)(param_1 + 0x34),1,local_28[0],0,0,0,3,0,0x30000,0,0,'\0','\0');
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
      uVar2 = 0;
      while (uVar1 = (uint)uVar2, uVar1 < *(uint *)(param_1 + 0x30)) {
        yBottom = FUN_1800abcb0(param_1,*(uint *)(param_1 + 0x28),(byte)uVar2);
        xRight = FUN_1800abc74(param_1,*(uint *)(param_1 + 0x24),(byte)uVar2);
        SetRect((LPRECT)(*(longlong *)(param_1 + 0x90) +
                         (ulonglong)(uVar3 * *(int *)(param_1 + 0x3c) + uVar1) * 0x28 + 0x18),0,0,
                xRight,yBottom);
        uVar2 = (ulonglong)(uVar1 + 1);
      }
    }
  }
  return *(longlong *)(param_1 + 0xb8) != 0;
}

