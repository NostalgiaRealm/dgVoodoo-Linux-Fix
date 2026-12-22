/*
 * FUN_18003bed4 at 18003bed4
 * undefined __fastcall FUN_18003bed4(longlong param_1, uint param_2, float * * * * param_3, longlong param_4, longlong param_5, undefined4 param_6, uint param_7, uint param_8, char param_9, byte param_10)
 * Address ranges: 18003bed4-18003c301
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003bed4(longlong param_1,uint param_2,float ****param_3,longlong param_4,longlong param_5
                  ,undefined4 param_6,uint param_7,uint param_8,char param_9,byte param_10)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_res10;
  uint *local_58;
  
  lVar10 = 0;
  do {
    plVar3 = *(longlong **)(param_1 + 0xf9b0 + lVar10 * 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 4);
  if (*(longlong **)(param_1 + 0xf9d0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xf9d0) + 8))();
  }
  FUN_1800387e0(param_1,0,(float ****)0x0,0);
  iVar1 = *(int *)(param_1 + 0x1028);
  iVar2 = *(int *)(param_1 + 0x106c);
  lVar10 = *(longlong *)(param_1 + 0xfd60);
  if (param_2 == 6) {
    if (2 < param_8) {
      uVar9 = param_8 - 2;
      if (uVar9 != 0) {
        local_res10 = param_7;
        do {
          iVar7 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
          if (0x1000U - iVar7 < 0x10) {
            FUN_1800387e0(param_1,0,
                          (float ****)CONCAT71((int7)((ulonglong)(param_4 + -0x30) >> 8),1),0);
            iVar7 = 0;
          }
          uVar6 = (0x1000U - iVar7) / 3;
          uVar8 = uVar9;
          if (uVar6 <= uVar9) {
            uVar8 = uVar6;
          }
          if (param_4 == 0) {
            FUN_1800389b0(param_1,4,(ulonglong)param_3,lVar10,*(longlong *)(param_1 + 0xf710),iVar2,
                          iVar1,0,uVar8 * 3,param_10);
          }
          else {
            FUN_18003aa34(param_1,4,(undefined8 *)(param_4 + -0x30),lVar10,
                          *(longlong *)(param_1 + 0xf710),iVar2,iVar1,0,0,uVar8 * 3 != 0,'\0');
          }
          uVar6 = 0;
          if (uVar8 != 0) {
            local_58 = *(uint **)(param_1 + 0x88);
            do {
              uVar5 = (ulonglong)(uVar6 + local_res10 + 1);
              if (param_9 == '\0') {
                uVar13 = (uint)*(ushort *)(param_5 + uVar5 * 2);
              }
              else {
                uVar13 = *(uint *)(param_5 + uVar5 * 4);
              }
              uVar5 = (ulonglong)(uVar6 + local_res10 + 2);
              if (param_9 == '\0') {
                uVar11 = (uint)*(ushort *)(param_5 + (ulonglong)param_7 * 2);
                uVar12 = (uint)*(ushort *)(param_5 + uVar5 * 2);
              }
              else {
                uVar11 = *(uint *)(param_5 + (ulonglong)param_7 * 4);
                uVar12 = *(uint *)(param_5 + uVar5 * 4);
              }
              uVar6 = uVar6 + 1;
              *local_58 = uVar13;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar12;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar11;
              local_58 = (uint *)(*(longlong *)(param_1 + 0x88) + 0xc);
              *(uint **)(param_1 + 0x88) = local_58;
            } while (uVar6 < uVar8);
          }
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + uVar8 * 3;
          *(undefined4 *)(param_1 + 0x98) = param_6;
          local_res10 = local_res10 + uVar8;
          uVar9 = uVar9 - uVar8;
        } while (uVar9 != 0);
      }
      FUN_1800387e0(param_1,0,(float ****)0x0,0);
      *(undefined4 *)(param_1 + 0x98) = 0;
      return;
    }
    return;
  }
  if (*(longlong *)(param_1 + 0xfd78) == 0) {
    return;
  }
  uVar5 = (ulonglong)param_2;
  if (param_4 == 0) {
    uVar9 = 1;
    FUN_1800389b0(param_1,param_2,(ulonglong)param_3,lVar10,*(longlong *)(param_1 + 0xfd68),iVar2,
                  iVar1,0,0,param_10);
  }
  else {
    param_3 = (float ****)(param_4 + -0x30);
    FUN_18003aa34(param_1,param_2,param_3,lVar10,*(longlong *)(param_1 + 0xfd68),iVar2,iVar1,0,0,0,
                  *(char *)(param_4 + 0x1c));
    uVar9 = *(uint *)(param_4 + 0x38);
  }
  cVar4 = FUN_1800353e0(param_1,uVar5,param_3);
  if (cVar4 != '\0') {
    if (*(int *)(*(longlong *)(param_1 + 0xfd78) + 0x30) == 1) {
      param_7 = FUN_18003c83c(*(longlong *)(param_1 + 0xfd78),param_5,param_7,param_8);
      if (param_7 == 0xffffffff) goto LAB_18003c2dd;
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      lVar10 = *plVar3;
    }
    else {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      lVar10 = *plVar3;
    }
    if (uVar9 < 2) {
      (**(code **)(lVar10 + 0x60))(plVar3,param_8,param_7,param_6);
    }
    else {
      (**(code **)(lVar10 + 0xa0))(plVar3,param_8,uVar9,param_7,param_6,0);
    }
  }
LAB_18003c2dd:
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6d0) + 0x620));
  return;
}

