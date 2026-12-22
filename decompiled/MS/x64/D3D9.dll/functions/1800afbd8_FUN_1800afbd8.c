/*
 * FUN_1800afbd8 at 1800afbd8
 * undefined __fastcall FUN_1800afbd8(longlong param_1, uint param_2, ulonglong param_3)
 * Address ranges: 1800afbd8-1800afd67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800afbd8(longlong param_1,uint param_2,ulonglong param_3)

{
  float *pfVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  float fVar5;
  
  fVar5 = (float)param_3;
  uVar4 = param_3 & 0xffffffff;
  if (*(float *)(param_1 + 0x478 + (longlong)(int)param_2 * 4) == fVar5) {
    return;
  }
  if (param_2 == 0x9a) {
    uVar4 = param_3;
    if ((*(int *)(param_1 + 0x6890) == 0) || (*(int *)(param_1 + 0x6890) == 0x1002)) {
      if (fVar5 == 7.464998e-10) {
        if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
          uVar3 = 0;
LAB_1800afd4b:
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1b8))
                    (*(longlong **)(param_1 + 0x28),uVar3);
          goto LAB_1800afd58;
        }
      }
      else if (fVar5 == 2.9859992e-09) {
        cVar2 = *(char *)(param_1 + 0x6895);
joined_r0x0001800afd2a:
        if (cVar2 != '\0') {
          uVar3 = 1;
          goto LAB_1800afd4b;
        }
      }
      else if ((fVar5 == 3.630206e+12) && (*(char *)(param_1 + 0x6896) != '\0')) {
        cVar2 = *(char *)(param_1 + 0x22);
joined_r0x0001800afd1d:
        if (cVar2 != '\0') {
          uVar3 = 2;
          goto LAB_1800afd4b;
        }
      }
    }
LAB_1800afca9:
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
              (*(longlong **)(param_1 + 0x28),param_2,uVar4);
  }
  else {
    if (param_2 == 0xa6) {
      pfVar1 = (float *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0);
      if (*pfVar1 <= fVar5 && fVar5 != *pfVar1) {
        uVar4 = (ulonglong)*(uint *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0);
      }
LAB_1800afcd7:
      fVar5 = (float)uVar4;
      param_3 = uVar4;
    }
    else {
      if (param_2 == 0xb5) {
        if ((*(int *)(param_1 + 0x6890) == 0) || (*(int *)(param_1 + 0x6890) == 0x10de)) {
          if (fVar5 == 0.0) {
            if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1b8))
                        (*(longlong **)(param_1 + 0x28),0);
            }
          }
          else if (fVar5 == 12.082843) {
            if (*(char *)(param_1 + 0x6896) != '\0') {
              cVar2 = *(char *)(param_1 + 0x22);
              goto joined_r0x0001800afd1d;
            }
          }
          else if (fVar5 == 207.32912) {
            cVar2 = *(char *)(param_1 + 0x6895);
            goto joined_r0x0001800afd2a;
          }
        }
        goto LAB_1800afca9;
      }
      if (param_2 != 0xb8) goto LAB_1800afcd7;
      if ((*(uint *)(*(longlong *)(&DAT_00006898 + param_1) + 0x1c) & 0x1000000) == 0)
      goto LAB_1800afd58;
    }
    FUN_18001b7d4(param_1,(ulonglong)param_2,param_3);
  }
LAB_1800afd58:
  *(float *)(param_1 + 0x478 + (longlong)(int)param_2 * 4) = fVar5;
  return;
}

