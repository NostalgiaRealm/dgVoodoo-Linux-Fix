/*
 * FUN_18008f384 at 18008f384
 * undefined1 __fastcall FUN_18008f384(longlong param_1, undefined8 param_2, int param_3, longlong param_4, int param_5, int * param_6)
 * Address ranges: 18008f384-18008f524
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_18008f384(longlong param_1,undefined8 param_2,int param_3,longlong param_4,int param_5,
             int *param_6)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  undefined7 extraout_var;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  bool bVar11;
  int local_res8 [8];
  longlong local_88;
  undefined1 local_80 [64];
  
  plVar1 = (longlong *)(param_1 + -0xe0);
  uVar6 = 0;
  FUN_1800de1fc(*(longlong *)(param_1 + -0x90),param_2,(longlong)plVar1);
  local_88 = 0;
  local_res8[0] = 0;
  cVar2 = FUN_18008eaa4(plVar1,(int)param_2,param_3,1,'\x01',&local_88,local_res8);
  if ((int)CONCAT71(extraout_var,cVar2) == 0) {
    (**(code **)(**(longlong **)(param_1 + -0x28) + 0x50))(*(longlong **)(param_1 + -0x28),local_80)
    ;
    uVar8 = (ulonglong)*(uint *)(param_1 + -0xb4);
    lVar9 = 0x180000000;
    uVar7 = 0x20;
    if (*(uint *)(&DAT_1800fca90 + uVar8 * 4) != 0x18) {
      uVar7 = (ulonglong)*(uint *)(&DAT_1800fca90 + uVar8 * 4);
    }
    uVar5 = (uint)uVar7;
    iVar10 = *(int *)(&DAT_1800fcc50 + uVar8 * 4);
    if (7 < uVar5) {
      iVar10 = (int)(uVar7 >> 3);
    }
    uVar3 = FUN_1800abc74((longlong)plVar1,*(uint *)(param_1 + -0xbc),(byte)param_2);
    if (uVar5 < 8) {
      uVar3 = uVar3 / *(byte *)(uVar8 + 0xfccf8 + lVar9);
    }
    uVar5 = param_6[1];
    bVar11 = uVar5 == param_6[3];
    if (uVar5 <= (uint)param_6[3]) {
      iVar4 = *param_6;
      do {
        if (bVar11) {
          uVar3 = param_6[2];
        }
        FUN_1800fa6b0((undefined8 *)
                      ((ulonglong)(uint)(iVar4 * iVar10) + (ulonglong)(uVar5 * param_5) + param_4),
                      (undefined8 *)
                      ((ulonglong)(uVar5 * local_res8[0]) + (ulonglong)(uint)(iVar4 * iVar10) +
                      local_88),(ulonglong)((uVar3 - iVar4) * iVar10));
        iVar4 = 0;
        uVar5 = uVar5 + 1;
        bVar11 = uVar5 == param_6[3];
      } while (uVar5 <= (uint)param_6[3]);
    }
    plVar1 = *(longlong **)(*(longlong *)(param_1 + -0x88) + 8);
    (**(code **)(*plVar1 + 0x78))
              (plVar1,*(undefined8 *)(param_1 + -0x28),
               (int)param_2 + param_3 * *(int *)(param_1 + -0xa4));
    uVar6 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + -0x90) + 0x620));
  return uVar6;
}

