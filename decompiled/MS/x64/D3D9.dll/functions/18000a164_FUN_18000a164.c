/*
 * FUN_18000a164 at 18000a164
 * ulonglong __fastcall FUN_18000a164(ulonglong param_1, longlong * param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 18000a164-18000a69e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000a164(ulonglong param_1,longlong *param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  bool bVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  char cVar9;
  uint uVar10;
  bool bVar11;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  longlong local_148 [34];
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  FUN_18000692c(param_1);
  iVar1 = *(int *)(&DAT_1800fbaa0 + (longlong)param_3 * 4);
  uVar10 = param_5 * *(int *)(&DAT_1800fba68 + (longlong)iVar1 * 8) +
           *(int *)(&DAT_1800fba6c + (longlong)iVar1 * 8);
  bVar11 = *(int *)(param_1 + 0x69c) != 0;
  iVar2 = *(int *)(param_1 + 0x698);
  uVar7 = *(uint *)(param_1 + 0x67cc) & *(uint *)(*param_2 + 0x10);
  if ((*(uint *)(param_1 + 0x67d8) & uVar7) == uVar7) {
    uVar13 = *(uint *)(&DAT_000067dc + param_1);
    FUN_18000977c(param_1,uVar13 & uVar7,'\0');
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x170))
              (*(longlong **)(param_1 + 0x28),iVar1,*param_2,param_2[2],CONCAT44(uVar12,param_4),
               uVar10,bVar11);
    FUN_1800096d0(param_1,uVar13 & uVar7,'\0');
    uVar8 = 0;
    FUN_180009690(param_1,uVar7,'\0');
    uVar8 = uVar8 & 0xffffffff;
  }
  else {
    if ((*(uint *)(param_1 + 0x67d8) & uVar7) == 0) {
      if (param_2[2] == 0) {
        if ((*(int *)(*param_2 + 4) == 0) || (bVar4 = true, !bVar11)) {
          bVar4 = false;
        }
        if (((bVar4) && (8 < *(uint *)(param_1 + 0x360))) && (*(char *)(param_1 + 0x681b) != '\0'))
        {
          param_5 = FUN_180012f54(param_1,*param_2);
          lVar6 = FUN_18000adb0((longlong *)(param_1 + 0x348),&param_5);
          bVar4 = FUN_18001eaac(param_1,uVar10,*(int *)(lVar6 + 0xc));
          if (bVar4) {
            FUN_1800fa68c((undefined1 *)local_148,0,0x110);
            FUN_1800095f0(param_1,*param_2,(longlong)local_148);
            uVar7 = MXCSR;
            param_5 = 0x3fc0;
            MXCSR = 0x3fc0;
            uVar15 = 0;
            uVar14 = 0;
            uVar13 = uVar10;
            FUN_18001ef64(param_1,local_148,*(longlong *)(param_1 + 0xde8),lVar6,
                          -(uint)(iVar2 != 0) & 2 | -(uint)bVar11 & 4 | 1,0,uVar10,param_4,'\0');
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))
                      (*(undefined8 *)(param_1 + 0x28),iVar1,lVar6,*(undefined8 *)(param_1 + 0xde8),
                       CONCAT44(uVar12,*(undefined4 *)(lVar6 + 0xc)),uVar10,uVar13 & 0xffffff00,
                       param_4,uVar14,uVar15);
            uVar8 = 0;
            MXCSR = uVar7;
            param_5 = uVar7;
            goto LAB_18000a2d1;
          }
        }
        else if ((uVar7 == 1) && (*(int *)(*param_2 + 0xc) == *(int *)(param_1 + 0x6748))) {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))
                    (*(undefined8 *)(param_1 + 0x28),iVar1,*param_2,
                     (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x6748)) +
                     (ulonglong)*(uint *)(param_1 + 0x6788) +
                     *(longlong *)(*(longlong *)(&DAT_000066c8 + param_1) + 8),
                     CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x6748)),uVar10,bVar11);
        }
        else {
          FUN_18000955c(param_1,*param_2,uVar7,param_4,(longlong)local_148);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))
                    (*(longlong **)(param_1 + 0x28),iVar1,param_2[1],local_148,uVar10,bVar11);
        }
      }
      else if ((uVar7 == 1) && (*(int *)(*param_2 + 0xc) == *(int *)(param_1 + 0x6748))) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                  (*(undefined8 *)(param_1 + 0x28),iVar1,*param_2,param_2[2],
                   (ulonglong)(uint)(param_4 * *(int *)(param_1 + 0x6748)) +
                   (ulonglong)*(uint *)(param_1 + 0x6788) +
                   *(longlong *)(*(longlong *)(&DAT_000066c8 + param_1) + 8),
                   *(undefined4 *)(param_1 + 0x6748),uVar10);
      }
      else {
        FUN_18000955c(param_1,*param_2,uVar7,param_4,(longlong)local_148);
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x150))
                  (*(undefined8 *)(param_1 + 0x28),iVar1,param_2[1],param_2[2],local_148,uVar10);
      }
    }
    else {
      uVar5 = FUN_180009814(param_1,~*(uint *)(param_1 + 0x67d8) & uVar7,param_4,uVar10);
      if ((char)uVar5 == '\0') {
        uVar8 = 0x8876086d;
        goto LAB_18000a2d1;
      }
      uVar13 = *(uint *)(&DAT_000067dc + param_1);
      FUN_18000977c(param_1,uVar13 & uVar7,'\0');
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x170))
                (*(longlong **)(param_1 + 0x28),iVar1,*param_2,param_2[2],CONCAT44(uVar12,param_4),
                 uVar10,bVar11);
      cVar9 = '\0';
      FUN_180009690(param_1,uVar7,'\0');
      FUN_1800096d0(param_1,uVar13 & uVar7,cVar9);
    }
    uVar8 = 0;
  }
LAB_18000a2d1:
  bVar11 = false;
  if ((*(char *)(param_1 + 0xe21) != '\0') ||
     (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f2) != '\0')) {
    bVar11 = true;
  }
  if ((bVar11) || (*(char *)(param_1 + 0x2cd) != '\0')) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))(*(longlong **)(param_1 + 0x28));
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
              (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
               *(undefined4 *)(param_1 + 0x2c8));
    if (bVar11) {
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
                (*(longlong **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x2c4),
                 *(undefined4 *)(param_1 + 0x2c8));
      if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x7f3) != '\0') {
        DebugBreak();
      }
    }
  }
  if (*(char *)(param_1 + 0x2ce) == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))(*(longlong **)(param_1 + 0x30));
    if (*(longlong *)(param_1 + 0x50) != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x50) + 0x18))(*(longlong **)(param_1 + 0x50));
    }
    *(undefined1 *)(param_1 + 0x2ce) = 1;
  }
  if (*(char *)(param_1 + 0x2cf) != '\0') {
    if (*(int *)(param_1 + 0x4e0) != 0) {
      plVar3 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x30) + 8) + 0x70);
      (**(code **)(*plVar3 + 0x40))
                (plVar3,*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2c8),1);
    }
    *(undefined1 *)(param_1 + 0x2cf) = 0;
  }
  return uVar8;
}

