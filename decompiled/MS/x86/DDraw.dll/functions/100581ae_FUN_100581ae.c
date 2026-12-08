/*
 * FUN_100581ae at 100581ae
 * undefined4 __fastcall FUN_100581ae(int * param_1)
 * Address ranges: 100581ae-10058238
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100581ae(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_10057dab(&DAT_10062ef8);
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar2 = (uint)uVar7;
  uVar3 = FUN_10058239(param_1,uVar2,uVar5);
  iVar6 = uVar3 * 0x38;
  if (uVar3 != param_1[2]) {
    iVar1 = *param_1;
    if ((*(uint *)(iVar6 + iVar1) == uVar2) && (*(uint *)(iVar6 + 4 + iVar1) == uVar5)) {
      uVar4 = FUN_10057d4a(&DAT_10062ef8,(uint *)(iVar1 + 8 + iVar6));
      if ((char)uVar4 != '\0') {
        FUN_10057e1e(param_1,*(int **)(iVar6 + 0x30 + *param_1));
        FUN_1005840b(param_1,uVar3,uVar2,uVar5);
      }
      goto LAB_1005822c;
    }
  }
  FUN_1005837b(param_1,uVar3,uVar2,uVar5);
LAB_1005822c:
  return *(undefined4 *)(iVar6 + 0x30 + *param_1);
}

