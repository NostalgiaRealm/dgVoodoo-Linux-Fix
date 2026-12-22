/*
 * FUN_10002107 at 10002107
 * bool __thiscall FUN_10002107(void * this, int param_1)
 * Address ranges: 10002107-100021e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10002107(void *this,int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if (*(char *)(param_1 + 0x26 + (int)this) != '\0') goto LAB_100021dd;
  piVar1 = &DAT_100bc72c + param_1 * 0x8c;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  bVar8 = false;
  if ((&DAT_100bc728)[param_1 * 0x8c] == 0) {
    iVar5 = (**(code **)(*(int *)(&DAT_100bc720)[param_1 * 0x8c] + 0x1c))();
    if (iVar5 == 0) {
      uVar3 = (&DAT_100bc730)[param_1 * 0x8c];
      pvVar6 = (void *)FUN_100ae355(0x154);
      if (pvVar6 == (void *)0x0) {
LAB_100021a2:
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = FUN_1002695e(pvVar6,uVar3);
      }
LAB_100021a4:
      (&DAT_100bc728)[param_1 * 0x8c] = puVar7;
    }
    else if (iVar5 == 1) {
      uVar2 = *(undefined1 *)(DAT_100bc2b4 + 0x95d);
      uVar3 = (&DAT_100bc730)[param_1 * 0x8c];
      pvVar6 = (void *)FUN_100ae355(0xf0);
      if (pvVar6 == (void *)0x0) goto LAB_100021a2;
      puVar7 = FUN_1002ed12(pvVar6,uVar3,uVar2);
      goto LAB_100021a4;
    }
    if ((int *)(&DAT_100bc728)[param_1 * 0x8c] != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)(&DAT_100bc728)[param_1 * 0x8c] + 4))();
      if (cVar4 == '\0') {
        if ((undefined4 *)(&DAT_100bc728)[param_1 * 0x8c] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(&DAT_100bc728)[param_1 * 0x8c])(1);
        }
        (&DAT_100bc728)[param_1 * 0x8c] = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
    }
    bVar8 = (&DAT_100bc728)[param_1 * 0x8c] == 0;
  }
  if (!bVar8) {
    *(undefined1 *)(param_1 + 0x26 + (int)this) = 1;
  }
LAB_100021dd:
  return (&DAT_100bc728)[param_1 * 0x8c] != 0;
}

