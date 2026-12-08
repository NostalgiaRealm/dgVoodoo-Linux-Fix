/*
 * FUN_1800b8fa0 at 1800b8fa0
 * ulonglong __fastcall FUN_1800b8fa0(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, longlong param_6, int param_7, longlong param_8, undefined4 param_9)
 * Address ranges: 1800b8fa0-1800b920c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b8fa0(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,
                       longlong param_6,int param_7,longlong param_8,undefined4 param_9)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  BOOL BVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char cVar10;
  byte bVar11;
  uint local_res8 [2];
  int local_res10;
  uint local_res18;
  uint local_res20;
  
  uVar8 = 0x8876086c;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
    bVar3 = false;
  }
  else {
    BVar5 = TryEnterCriticalSection(DAT_1801133a8);
    bVar3 = true;
    if (BVar5 == 0) {
      FUN_180004670(0);
      bVar3 = true;
    }
  }
  cVar10 = '\x01';
  uVar9 = 0x8876086c;
  if (((((param_2 - 1U < 6) && (uVar9 = uVar8, param_8 != 0)) &&
       (param_5 < *(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4))) &&
      ((param_6 != 0 && (param_7 - 0x65U < 2)))) && (*(char *)(param_1 + -0x6568) != '\0')) {
    uVar8 = param_1 - 0x6838;
    bVar11 = *(int *)(param_1 + -0x63a4) != 0;
    uVar9 = uVar8;
    uVar7 = FUN_1800b7910(uVar8);
    uVar6 = FUN_1800b7958(uVar9,(byte)uVar7,bVar11);
    cVar4 = FUN_1800b112c(uVar8,uVar6);
    uVar9 = 0;
    if (cVar4 != '\0') {
      bVar11 = FUN_1800b79bc(uVar8);
      if (bVar11 != 0) {
        cVar4 = FUN_1800b7ecc(uVar8);
        uVar9 = 0;
        if (cVar4 != '\0') {
          cVar4 = FUN_1800b145c(uVar8);
          if (cVar4 != '\0') {
            uVar9 = 0x8876086c;
            plVar1 = (longlong *)(param_1 + 0x5cb0);
            if ((*(uint *)(*plVar1 + 0x10) & *(uint *)(param_1 + -0x6c)) == 1) {
              uVar9 = 0;
              if ((*(char *)(param_1 + -0x1f) == '\0') && (*(longlong *)(param_1 + -0x6808) != 0)) {
                FUN_1800fadd0(local_res8);
                if ((*(int *)(param_1 + -0x61a0) != 0) ||
                   (cVar4 = '\0', *(char *)(param_1 + -0x1d) == '\0')) {
                  cVar4 = cVar10;
                }
                if ((*(int *)(param_1 + -0x63a4) == 0) && (*(int *)(*plVar1 + 4) == 0)) {
                  cVar10 = '\0';
                }
                FUN_18001b9a0(uVar8,cVar4,*(int *)(param_1 + -0x61a0) != 0,cVar10);
                lVar2 = *(longlong *)(param_1 + 0x5c50);
                FUN_1800b16fc(uVar8);
                FUN_180006bdc(uVar8,lVar2 == 0);
                uVar9 = FUN_18000a018(uVar8,plVar1,local_res10,local_res18,local_res20,param_5,
                                      param_6,param_7,param_8,param_9);
                uVar9 = uVar9 & 0xffffffff;
                FUN_1800fae0c();
              }
            }
          }
        }
      }
    }
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar9;
}

