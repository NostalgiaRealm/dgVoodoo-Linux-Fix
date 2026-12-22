/*
 * FUN_10022f8a at 10022f8a
 * undefined4 __stdcall FUN_10022f8a(int param_1)
 * Address ranges: 10022f8a-1002300f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10022f8a(int param_1)

{
  undefined4 *this;
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_8;
  
  iVar5 = param_1 * 0x230;
  this = (undefined4 *)(&DAT_100bc940 + iVar5);
  thunk_FUN_100ae36c((LPVOID)*this);
  piVar2 = DAT_100bc2b0;
  *this = 0;
  *(undefined4 *)(&DAT_100bc944 + iVar5) = 0;
  *(undefined4 *)(&DAT_100bc948 + iVar5) = 0;
  uVar1 = (&DAT_100bc730)[param_1 * 0x8c];
  uVar3 = (**(code **)(*piVar2 + 0x48))(uVar1);
  uVar6 = 0;
  uVar4 = uVar3;
  while( true ) {
    if (uVar3 <= uVar6) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    local_8 = (**(code **)(*DAT_100bc2b0 + 0x4c))(uVar1,uVar6);
    uVar4 = FUN_100037f1(this,&local_8);
    if ((char)uVar4 == '\0') break;
    uVar6 = uVar6 + 1;
  }
  thunk_FUN_100ae36c((LPVOID)*this);
  *this = 0;
  *(undefined4 *)(&DAT_100bc944 + iVar5) = 0;
  *(undefined4 *)(&DAT_100bc948 + iVar5) = 0;
  return 0;
}

