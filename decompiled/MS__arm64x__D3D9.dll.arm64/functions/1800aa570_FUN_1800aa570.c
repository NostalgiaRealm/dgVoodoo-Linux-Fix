/*
 * FUN_1800aa570 at 1800aa570
 * undefined FUN_1800aa570(void)
 * Address ranges: 1800aa570-1800aa70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa570(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + (longlong)param_2 * 4;
  if (*(float *)(lVar1 + 0x478) == param_3) {
    return;
  }
  if (param_2 == 0x9a) {
    if (*(int *)(param_1 + 0x6890) == 0 || *(int *)(param_1 + 0x6890) == 0x1002) {
      if (param_3 == (float)0x304d3241) {
        if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
          uVar2 = 0;
LAB_1800aa638:
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1b8))
                    (*(longlong **)(param_1 + 0x28),uVar2);
          goto LAB_1800aa688;
        }
      }
      else if (param_3 == (float)0x314d3241) {
LAB_1800aa614:
        if (*(char *)(param_1 + 0x6895) != '\0') {
          uVar2 = 1;
          goto LAB_1800aa638;
        }
      }
      else if (param_3 == (float)0x54534e49) {
LAB_1800aa624:
        if ((*(char *)(param_1 + 0x6896) != '\0') && (*(char *)(param_1 + 0x22) != '\0')) {
          uVar2 = 2;
          goto LAB_1800aa638;
        }
      }
    }
LAB_1800aa670:
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x90))
              (*(longlong **)(param_1 + 0x28),param_2,param_3);
  }
  else {
    if (param_2 == 0xa6) {
      if (*(float *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0) < param_3) {
        param_3 = *(float *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0);
      }
    }
    else {
      if (param_2 == 0xb5) {
        if (*(int *)(param_1 + 0x6890) == 0 || *(int *)(param_1 + 0x6890) == 0x10de) {
          if (param_3 == 0.0) {
            if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1b8))
                        (*(longlong **)(param_1 + 0x28),0);
            }
          }
          else {
            if (param_3 == (float)0x41415353) goto LAB_1800aa624;
            if (param_3 == (float)0x434f5441) goto LAB_1800aa614;
          }
        }
        goto LAB_1800aa670;
      }
      if ((param_2 == 0xb8) &&
         ((*(uint *)(*(longlong *)(&DAT_00006898 + param_1) + 0x1c) >> 0x18 & 1) == 0))
      goto LAB_1800aa688;
    }
    FUN_180014078(param_1,param_2,param_3);
  }
LAB_1800aa688:
  *(float *)(lVar1 + 0x478) = param_3;
  return;
}

